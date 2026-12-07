/*
 * XREFs of ?InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_InitCoro$2
 */

__int64 *__fastcall LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(__int64 a1, __int64 *a2)
{
  void *v4; // rax
  int v6; // [rsp+288h] [rbp+10h] BYREF

  v4 = operator new(592LL);
  v6 = 0;
  LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
