# C++ Çalışmaları

C++ öğrenirken yazdığım kısa ve tek başına derlenebilen örnekler.

| Klasör | Konular |
|---|---|
| [`01_temeller`](01_temeller) | `const` parametre, fonksiyon overloading, pointer ile referans farkı |
| [`02_siniflar`](02_siniflar) | Kapsülleme, constructor türleri (varsayılan, parametreli, kopyalama, taşıma, `explicit`) |
| [`03_veri_yapilari`](03_veri_yapilari) | Dizi tabanlı stack, max-heap ile heap sort |

## Derleme

```bash
g++ -std=c++17 -Wall -o ornek 03_veri_yapilari/stack.cpp
./ornek
```

## Constructor türleri

| Tür | Ne yapar? |
|---|---|
| Default | Parametre almaz, varsayılan değerlerle başlatır |
| Parameterized | Üyeleri verilen değerlerle başlatır |
| Copy | Aynı sınıfın başka bir nesnesini kopyalar |
| Move | Başka bir nesnenin kaynaklarını devralır |
| Explicit | Örtük tür dönüşümünü engeller |
| Delegating | Aynı sınıfın başka bir constructor'ını çağırır |
