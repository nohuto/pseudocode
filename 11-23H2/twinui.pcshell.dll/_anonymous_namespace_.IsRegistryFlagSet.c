/*
 * XREFs of _anonymous_namespace_::IsRegistryFlagSet
 * Callers:
 *     ?IsWidgetsOverwatchAllowed@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled$_ResumeCoro$1
 *     _anonymous_namespace_::IsAppInstallAllowedByPolicy
 *     _anonymous_namespace_::IsAppInstallOnMeteredNetworkAllowed
 *     _anonymous_namespace_::RepairWebExperiencePackage$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsRegistryFlagSet(HKEY a1, const WCHAR *a2, const WCHAR *a3, char a4)
{
  DWORD v6; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v7[5]; // [rsp+44h] [rbp-14h] BYREF

  v6 = 4;
  if ( RegGetValueW(a1, a2, a3, 0x18u, 0LL, v7, &v6) )
  {
    return a4;
  }
  else
  {
    return v7[0] != 0;
  }
}
