/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800A9F98
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800AA150 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18012A564 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsSpotlightVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180184260 (-IsSpotlightVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?ShouldUseInternal@Policy@CreativeFramework@@YA_NXZ @ 0x1801854F8 (-ShouldUseInternal@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18018AB4C (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800A9088 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 */

bool __fastcall CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
        CreativeFramework::ContentDeliveryManagerDebugSettings *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int Setting; // eax
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
              (const WCHAR *)L"ContentDeliveryAllowedOverride",
              a4,
              &v8,
              0);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
    return 0;
  }
  if ( !v8 )
    return 0;
  result = 1;
  *(_BYTE *)this = v8 == 1;
  return result;
}
