/*
 * XREFs of ?GetVolumeToInstallPackageAsync@LockScreenWidgetPackageHelperBase@@IEAA?AU?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@XZ
 * Callers:
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  void *v4; // rax
  int v6; // [rsp+238h] [rbp+10h] BYREF

  v4 = operator new(505LL);
  v6 = 0;
  LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
