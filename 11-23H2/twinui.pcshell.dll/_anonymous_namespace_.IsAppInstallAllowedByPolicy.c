/*
 * XREFs of _anonymous_namespace_::IsAppInstallAllowedByPolicy
 * Callers:
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled$_ResumeCoro$1
 * Callees:
 *     ??$WebExperienceInstallerPackageInstallPolicyChecked@AEB_NAEB_NAEB_N@DashboardManagerTelemetry@@SAXAEB_N00@Z
 *     _anonymous_namespace_::IsCtaPolicyActive
 *     _anonymous_namespace_::IsRegistryFlagSet
 */

char anonymous_namespace_::IsAppInstallAllowedByPolicy()
{
  char v0; // di
  bool v1; // bl
  char v2; // bp
  char v3; // si
  bool IsRegistryFlagSet; // [rsp+40h] [rbp+8h] BYREF
  bool IsCtaPolicyActive; // [rsp+48h] [rbp+10h] BYREF
  bool v7; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  v1 = !anonymous_namespace_::IsRegistryFlagSet(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Policies\\Microsoft\\Windows\\WindowsUpdate",
          L"DoNotConnectToWindowsUpdateInternetLocations",
          0);
  v7 = v1;
  IsCtaPolicyActive = anonymous_namespace_::IsCtaPolicyActive();
  v2 = IsCtaPolicyActive;
  IsRegistryFlagSet = anonymous_namespace_::IsRegistryFlagSet(
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\Settings",
                        L"AlwaysAllowCTADownload",
                        0);
  v3 = IsRegistryFlagSet;
  DashboardManagerTelemetry::WebExperienceInstallerPackageInstallPolicyChecked<bool const &,bool const &,bool const &>(
    (char *)&v7,
    (char *)&IsCtaPolicyActive,
    (char *)&IsRegistryFlagSet);
  if ( v1 && (!v2 || v3) )
  {
    return 1;
  }
  return v0;
}
