/*
 * XREFs of ?IsPackageVolumeSupportedForInstallAsync@LockScreenWidgetPackageHelperBase@@IEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@UPackageVolume@Deployment@Management@45@@Z @ 0x18014C100
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1 @ 0x180148470 (LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_InitCoro$2 @ 0x18014BE00 (LockScreenWidgetPackageHelperBase--IsPackageVolumeSupportedForInstallAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+138h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+140h] [rbp+18h]

  v9 = a3;
  v6 = operator new(0xDAuLL);
  v8 = 0;
  LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync__InitCoro_2(
    &v8,
    (__int64)v6 + 112,
    a2,
    a3,
    a1);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a3);
  return a2;
}
