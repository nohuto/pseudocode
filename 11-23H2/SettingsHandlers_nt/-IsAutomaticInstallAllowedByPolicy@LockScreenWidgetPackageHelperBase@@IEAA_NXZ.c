/*
 * XREFs of ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014B4C4
 * Callers:
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ @ 0x180141DF0 (-AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ @ 0x180141E30 (-AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ.c)
 * Callees:
 *     ?IsCTAUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014B568 (-IsCTAUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014B864 (-IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ @ 0x1801538C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ.c)
 */

char __fastcall LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(
        LockScreenWidgetPackageHelperBase *this)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  bool v3; // sf
  LockScreenWidgetPackageHelperBase *v5; // rcx
  LockScreenWidgetPackageHelperBase *v6; // rcx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]
  DWORD v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = HIDWORD(this);
  v1 = 0;
  v9 = 4;
  v7 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\WindowsUpdate",
             L"DoNotConnectToWindowsUpdateInternetLocations",
             0x10u,
             0LL,
             &v7,
             &v9);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
    v3 = 1;
  if ( !v3 && v7 )
    return 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl) )
    return 1;
  if ( !LockScreenWidgetPackageHelperBase::IsInCTARegion(v5)
    || LockScreenWidgetPackageHelperBase::IsCTAUpdateAllowed(v6) )
  {
    return 1;
  }
  return v1;
}
