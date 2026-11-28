/*
 * XREFs of ?AllowInstallInboxedPackage@WidgetPlatformPackageHelper@@EEAA_NXZ @ 0x180141CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014C2AC (-IsPowerSupplyAdequateForInstall@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 */

bool __fastcall WidgetPlatformPackageHelper::AllowInstallInboxedPackage(WidgetPlatformPackageHelper *this)
{
  return LockScreenWidgetPackageHelperBase::IsPowerSupplyAdequateForInstall(this);
}
