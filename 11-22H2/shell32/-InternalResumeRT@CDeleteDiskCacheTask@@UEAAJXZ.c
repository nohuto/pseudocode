/*
 * XREFs of ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ @ 0x1801D9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18007F830 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1801DA46E (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeleteDiskCacheTask::InternalResumeRT(const unsigned __int16 ***this)
{
  unsigned int v2; // eax
  int v4; // [rsp+28h] [rbp-70h]
  _BYTE v5[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v6[24]; // [rsp+50h] [rbp-48h] BYREF
  int v7; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v5, (__int64)"CDeleteDiskCacheTask::InternalResumeRT");
  v2 = CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(*this[9]);
  v4 = -2147024894;
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x1058,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v2,
    1u,
    v4);
  PostMessageW((HWND)this[9][1], 0x464u, 0LL, 0LL);
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  return 0LL;
}
