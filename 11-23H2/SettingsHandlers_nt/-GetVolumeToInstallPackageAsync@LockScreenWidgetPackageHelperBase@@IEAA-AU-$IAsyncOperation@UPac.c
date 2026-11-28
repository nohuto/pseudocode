/*
 * XREFs of ?GetVolumeToInstallPackageAsync@LockScreenWidgetPackageHelperBase@@IEAA?AU?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@XZ @ 0x180148AF8
 * Callers:
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1 @ 0x18014A420 (LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_InitCoro$2 @ 0x180148364 (LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_InitCoro$2.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  void *v4; // rax
  int v6; // [rsp+238h] [rbp+10h] BYREF

  v4 = operator new(0x1F9uLL);
  v6 = 0;
  LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
