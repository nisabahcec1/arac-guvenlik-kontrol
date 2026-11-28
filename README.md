# 🏎 Elektromobil Araç Güvenlik Kontrol Sistemi (Start-Up Check)

## Açıklama
Bu proje, bir elektromobil aracın yarış öncesi güvenlik protokollerini simüle eden bir C programıdır.
Program; batarya sıcaklığı, şarj yüzdesi, kapı durumu ve fren pedalı bilgilerini kullanıcıdan alır.
Veriler güvenli aralıkta değilse motorun çalışmasına izin vermez.

Kontroller şu öncelik sırasıyla yapılır:
1. **Sıcaklık** > 60°C → Kritik hata
2. **Şarj** < %10 → Uyarı
3. **Kapı** açık ('A') → Hata
4. **Fren** basılı değil (0) → Bilgi
5. Hepsi uygunsa → Motor başlatılır

Ayrıca hatalı girişler de yönetilir:
- Sıcaklık -100°C'den küçük veya 200°C'den büyükse hata verilir.
- Şarj %0–100 aralığı dışındaysa "hatalı sensör verisi" uyarısı verilir.
- Kapı durumu 'A' veya 'K' dışında girilirse kullanıcı uyarılır.

## Kurulum ve Çalıştırma
Bilgisayarınızda bir C derleyicisi (ör. `gcc`) kurulu olmalıdır.

```bash
gcc main.c -o check
./check
```

Windows'ta çalıştırmak için:
```bash
gcc main.c -o check.exe
check.exe
```

## Örnek Kullanım

**Başarılı başlatma:**
```
--- ELEKTROMOBİL GÜVENLİK KONTROLÜ ---
Batarya Sıcaklığı (°C): 42.8
Şarj Yüzdesi (%): 85
Kapı Durumu (A/K): K
Fren Pedalı (1:Basılı, 0:Değil): 1

SONUÇ: BAŞARILI: SİSTEM HAZIR. MOTOR BAŞLATILIYOR...
```

**Hatalı giriş (imkansız şarj):**
```
--- ELEKTROMOBİL GÜVENLİK KONTROLÜ ---
Batarya Sıcaklığı (°C): 25.0
Şarj Yüzdesi (%): 120

SONUÇ: HATA: İmkansız şarj seviyesi (%120). Lütfen sensör verilerini kontrol edin.
```
