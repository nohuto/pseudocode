/*
 * XREFs of ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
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
    4184LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v2,
    1u,
    v4);
  PostMessageW((HWND)this[9][1], 0x464u, 0LL, 0LL);
  if ( v7 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  return 0LL;
}
