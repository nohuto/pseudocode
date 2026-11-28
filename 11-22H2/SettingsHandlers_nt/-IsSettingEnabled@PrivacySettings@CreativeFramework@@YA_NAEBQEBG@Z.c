/*
 * XREFs of ?IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z @ 0x18017F71C
 * Callers:
 *     ?GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ @ 0x18017F6F0 (-GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800A9088 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 */

bool __fastcall CreativeFramework::PrivacySettings::IsSettingEnabled(
        const WCHAR **this,
        const unsigned __int16 *const *a2,
        __int64 a3,
        __int64 a4)
{
  int Setting; // eax
  __int64 v6; // r9
  int v7; // eax
  bool v8; // zf
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
              *this,
              a4,
              &v11,
              2);
  if ( Setting < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F0,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
  if ( (unsigned int)v11 < 2 )
  {
    v8 = v11 == 0;
  }
  else
  {
    v7 = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
           *this,
           v6,
           &v11,
           0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FB,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
        (const char *)(unsigned int)v7);
    v8 = v11 == 0;
  }
  return !v8;
}
