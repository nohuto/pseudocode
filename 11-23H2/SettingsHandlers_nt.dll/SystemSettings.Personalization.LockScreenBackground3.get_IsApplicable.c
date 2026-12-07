/*
 * XREFs of ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenBackground3::get_IsApplicable(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  enum LockScreenBackgroundType *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const CHAR *v8; // rdx
  SystemSettings::Personalization::ColorSingleton *v9; // rcx
  unsigned int v10; // r9d
  int v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v12,
    v5,
    v6,
    v7);
  if ( v12 != 2 )
  {
    if ( SHWindowsPolicy(POLID_AnimateLockScreenBackground, v8) )
    {
      *a2 = 0;
    }
    else
    {
      v12 = 0;
      *a2 = 1;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                  L"AnimateLockScreenBackground",
                  v10,
                  &v12) >= 0 )
      {
        *a2 = v12 != 0;
      }
    }
    if ( *a2 )
    {
      LOBYTE(v12) = 0;
      SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v9, (unsigned __int8 *)&v12);
      *a2 = v12;
    }
  }
  return 0LL;
}
