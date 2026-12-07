/*
 * XREFs of ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 * Callers:
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 *     ?IsCTAUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 */

char __fastcall LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(
        LockScreenWidgetPackageHelperBase *this)
{
  char v1; // bl
  unsigned int value_flags_from_value_type; // eax
  DWORD v3; // eax
  LSTATUS ValueW; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  bool v8; // sf
  LockScreenWidgetPackageHelperBase *v10; // rcx
  LockScreenWidgetPackageHelperBase *v11; // rcx
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v13 = HIDWORD(this);
  v1 = 0;
  pvData = 0;
  pcbData = 4;
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)4);
  v3 = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)value_flags_from_value_type);
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\WindowsUpdate",
             L"DoNotConnectToWindowsUpdateInternetLocations",
             v3,
             0LL,
             &pvData,
             &pcbData);
  v8 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v8 = 1;
  }
  if ( !v8 && pvData )
  {
    return 0;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl,
          v5,
          v6,
          v7) )
  {
    return 1;
  }
  if ( !LockScreenWidgetPackageHelperBase::IsInCTARegion(v10)
    || LockScreenWidgetPackageHelperBase::IsCTAUpdateAllowed(v11) )
  {
    return 1;
  }
  return v1;
}
