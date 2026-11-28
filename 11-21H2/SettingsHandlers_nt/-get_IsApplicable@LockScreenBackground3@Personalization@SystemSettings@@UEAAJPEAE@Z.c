/*
 * XREFs of ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18011F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011AE0C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA-.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18014ABEC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18014B99C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenBackground3::get_IsApplicable(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        bool *a2)
{
  unsigned int v3; // r8d
  enum LockScreenBackgroundType *v4; // rdx
  const CHAR *v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  signed __int32 v8[4]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+28h] BYREF
  int v10; // [rsp+80h] [rbp+30h] BYREF
  char v11; // [rsp+84h] [rbp+34h]
  __int64 v12; // [rsp+88h] [rbp+38h]

  *a2 = 0;
  v3 = `wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
                       v8);
    v3 = v12;
  }
  v10 = 0;
  v11 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348A48,
    0x1B7D95Cu,
    (v3 >> 8) & 1,
    (v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v10,
    1,
    3);
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v9, v4);
  if ( v9 != 2 )
  {
    if ( SHWindowsPolicy(POLID_AnimateLockScreenBackground, v5) )
    {
      *a2 = 0;
    }
    else
    {
      *a2 = 1;
      v9 = 0;
      if ( (int)SHRegGetBOOL(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                  (const WCHAR *)L"AnimateLockScreenBackground",
                  &v9) >= 0 )
        *a2 = v9 != 0;
    }
    if ( *a2 )
    {
      LOBYTE(v9) = 0;
      SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v6, (unsigned __int8 *)&v9);
      *a2 = v9;
    }
  }
  return 0LL;
}
