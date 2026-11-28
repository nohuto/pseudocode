/*
 * XREFs of ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18007FC90
 * Callers:
 *     <none>
 * Callees:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18007F650 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082658 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x18008288C (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveDiskCacheTask::InternalResumeRT(CSaveDiskCacheTask *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  int v8; // [rsp+20h] [rbp-19h]
  int v9; // [rsp+30h] [rbp-9h] BYREF
  const char *v10; // [rsp+38h] [rbp-1h]
  LPVOID lpMem; // [rsp+40h] [rbp+7h]
  char v12; // [rsp+48h] [rbp+Fh]
  _QWORD v13[3]; // [rsp+50h] [rbp+17h] BYREF
  int v14; // [rsp+68h] [rbp+2Fh]
  int *v15; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         this,
         _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v12 = 0;
  v9 = 0;
  v10 = "CSaveDiskCacheTask::InternalResumeRT";
  lpMem = 0LL;
  v13[0] = 0LL;
  v13[1] = v2;
  v13[2] = 0LL;
  v14 = 0;
  v15 = &v9;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  v3 = *((_QWORD *)this + 9);
  v4 = CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
         *(const WCHAR **)v3,
         *(_DWORD *)(v3 + 16),
         *(_DWORD *)(v3 + 20),
         *(_DWORD *)(v3 + 24),
         *(HBITMAP *)(v3 + 8),
         *(_BYTE *)(v3 + 40));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x103A,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4,
      v8);
  else
    PostMessageW(*(HWND *)(*((_QWORD *)this + 9) + 32LL), 0x465u, 0LL, 0LL);
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  if ( v12 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  return 0LL;
}
