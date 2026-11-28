/*
 * XREFs of ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ @ 0x180560780
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18006FAB0 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x180563988 (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeleteDiskCacheTask::InternalResumeRT(const unsigned __int16 ***this)
{
  unsigned int v2; // eax
  _BYTE v4[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v5[24]; // [rsp+50h] [rbp-48h] BYREF
  int v6; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"CDeleteDiskCacheTask::InternalResumeRT");
  v2 = CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(*this[9]);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0xDA8,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v2,
    1u,
    0x80070002);
  PostMessageW((HWND)this[9][1], 0x464u, 0LL, 0LL);
  if ( v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v5);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v4);
  return 0LL;
}
