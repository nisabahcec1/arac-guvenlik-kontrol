#include <stdio.h>

int main(void) {
    float batarya_sicakligi;
    int sarj_yuzdesi;
    char kapi_durumu;
    int fren_pedali;

    printf("--- ELEKTROMOBİL GÜVENLİK KONTROLÜ ---\n");

    /* 1. Sıcaklık girişi ve sınır kontrolü */
    printf("Batarya Sıcaklığı (°C): ");
    if (scanf("%f", &batarya_sicakligi) != 1) {
        printf("\nSONUÇ: HATA: Geçersiz sıcaklık girişi!\n");
        return 1;
    }
    if (batarya_sicakligi < -100 || batarya_sicakligi > 200) {
        printf("\nSONUÇ: HATA: Mantıksız sıcaklık değeri (%.1f°C). Lütfen sensör verilerini kontrol edin.\n",
               batarya_sicakligi);
        return 1;
    }

    /* 2. Şarj girişi ve sınır kontrolü */
    printf("Şarj Yüzdesi (%%): ");
    if (scanf("%d", &sarj_yuzdesi) != 1) {
        printf("\nSONUÇ: HATA: Geçersiz şarj girişi!\n");
        return 1;
    }
    if (sarj_yuzdesi < 0 || sarj_yuzdesi > 100) {
        printf("\nSONUÇ: HATA: İmkansız şarj seviyesi (%%%d). Lütfen sensör verilerini kontrol edin.\n",
               sarj_yuzdesi);
        return 1;
    }

    /* 3. Kapı girişi ve geçerlilik kontrolü */
    printf("Kapı Durumu (A/K): ");
    scanf(" %c", &kapi_durumu);   /* baştaki boşluk, önceki Enter'ı atlar */
    if (kapi_durumu != 'A' && kapi_durumu != 'K') {
        printf("\nSONUÇ: HATA: Geçersiz kapı durumu ('%c'). Sadece 'A' veya 'K' giriniz.\n", kapi_durumu);
        return 1;
    }

    /* 4. Fren girişi */
    printf("Fren Pedalı (1:Basılı, 0:Değil): ");
    if (scanf("%d", &fren_pedali) != 1 || (fren_pedali != 0 && fren_pedali != 1)) {
        printf("\nSONUÇ: HATA: Fren pedalı için sadece 1 veya 0 giriniz.\n");
        return 1;
    }

    /* Güvenlik kontrolleri (öncelik sırasıyla) */
    printf("\nSONUÇ: ");
    if (batarya_sicakligi > 60) {
        printf("KRİTİK HATA: Motor Aşırı Isındı! Sürüş Engellendi.\n");
    } else if (sarj_yuzdesi < 10) {
        printf("UYARI: Batarya Kritik Seviyede! Sürüş Başlatılamaz.\n");
    } else if (kapi_durumu == 'A') {
        printf("HATA: Kapılar Açık! Lütfen Kapatınız.\n");
    } else if (fren_pedali == 0) {
        printf("BİLGİ: Güvenlik için frene basarak tekrar deneyin.\n");
    } else {
        printf("BAŞARILI: SİSTEM HAZIR. MOTOR BAŞLATILIYOR...\n");
    }

    return 0;
}
