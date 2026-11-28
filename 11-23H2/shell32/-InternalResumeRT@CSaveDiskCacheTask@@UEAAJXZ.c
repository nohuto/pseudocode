/*
 * XREFs of ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18009CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007BA30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x18007BC64 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18009C888 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveDiskCacheTask::InternalResumeRT(CSaveDiskCacheTask *this)
{
  __int64 v2; // rcx
  int v3; // eax
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  int v7; // [rsp+20h] [rbp-19h]
  int v8; // [rsp+30h] [rbp-9h] BYREF
  const char *v9; // [rsp+38h] [rbp-1h]
  LPVOID lpMem; // [rsp+40h] [rbp+7h]
  char v11; // [rsp+48h] [rbp+Fh]
  _QWORD v12[3]; // [rsp+50h] [rbp+17h] BYREF
  int v13; // [rsp+68h] [rbp+2Fh]
  int *v14; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v11 = 0;
  v8 = 0;
  v9 = "CSaveDiskCacheTask::InternalResumeRT";
  lpMem = 0LL;
  v12[0] = 0LL;
  v12[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v12[2] = 0LL;
  v13 = 0;
  v14 = &v8;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  v2 = *((_QWORD *)this + 9);
  v3 = CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
         *(const WCHAR **)v2,
         *(_DWORD *)(v2 + 16),
         *(_DWORD *)(v2 + 20),
         *(_DWORD *)(v2 + 24),
         *(HBITMAP *)(v2 + 8),
         *(_BYTE *)(v2 + 40));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x103A,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3,
      v7);
  else
    PostMessageW(*(HWND *)(*((_QWORD *)this + 9) + 32LL), 0x465u, 0LL, 0LL);
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  if ( v11 )
  {
    v5 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  return 0LL;
}
