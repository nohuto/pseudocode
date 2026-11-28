/*
 * XREFs of ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180180C00
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180180BE0 (--_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180180B20 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundSingleton *__fastcall SystemSettings::Personalization::CBackgroundSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
