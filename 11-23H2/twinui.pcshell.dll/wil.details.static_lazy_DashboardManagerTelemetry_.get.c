/*
 * XREFs of ?get@?$static_lazy@VDashboardManagerTelemetry@@@details@wil@@QEAAPEAVDashboardManagerTelemetry@@P6AXXZ@Z
 * Callers:
 *     ??$DashboardInteracted@AEAU_GUID@@IAEA_NPEBGPEBGAEAY0BK@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEA_N$$QEAPEBG3AEAY0BK@$$CBGAEAPEBG@Z
 *     ??$DashboardInteracted@Uguid@winrt@@IAEA_NPEBGPEBGAEAY0BG@$$CBGAEBQEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEA_N$$QEAPEBG3AEAY0BG@$$CBGAEBQEBG@Z
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0BD@$$CBGAEBQEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0BD@$$CBGAEBQEBG@Z
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0L@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0L@$$CBGAEAPEBG@Z
 *     ??$WebExperienceDelayStarted@AEAPEBG_J@DashboardManagerTelemetry@@SAXAEAPEBG$$QEA_J@Z
 *     ??$WebExperienceInstallerPackageDetectedInstalled@AEA_N@DashboardManagerTelemetry@@SAXAEA_N@Z
 *     ??$WebExperienceInstallerPackageInstallPolicyChecked@AEB_NAEB_NAEB_N@DashboardManagerTelemetry@@SAXAEB_N00@Z
 *     ??$WebExperienceInstallerPackageInstallWaitComplete@AEBW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@DashboardManagerTelemetry@@SAXAEBW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     ??$WebExperienceInstallerRestartingPackageInstall@W4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@DashboardManagerTelemetry@@SAX$$QEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     ??$WidgetsOSState@AEAKAEA_NAEAK_N_NPEBGPEBGAEAPEBG_N_N@DashboardManagerTelemetry@@SAXAEAKAEA_N0$$QEA_N2$$QEAPEBG3AEAPEBG22@Z
 *     ??0DashboardActivator@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ?Provider@DashboardManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 *     ?WebExperienceInstallerFailedAndRetrying@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerPackageInstalledCheckStarting@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerPackagePreviouslyInstalled@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerPackageUninstallCompleted@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerPackageUninstallFailed@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerStartingPackageInstall@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperiencePackageUninstall@DashboardManagerTelemetry@@SAXXZ
 *     _anonymous_namespace_::IsAppInstallOnMeteredNetworkAllowed
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<DashboardManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( __std_init_once_begin_initialize(
         &`DashboardManagerTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`DashboardManagerTelemetry::Instance'::`2'::wrapper;
    v9 = &qword_18098FF50;
    qword_18098FF50 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098FF68 = (__int64)&`DashboardManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v4, v5);
  }
  return v9;
}
