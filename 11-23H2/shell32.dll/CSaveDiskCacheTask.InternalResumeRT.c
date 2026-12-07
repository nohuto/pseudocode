/*
 * XREFs of ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveDiskCacheTask::InternalResumeRT(CSaveDiskCacheTask *this)
{
  __int64 v2; // rcx
  int v3; // eax
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  int v7; // [rsp+30h] [rbp-9h] BYREF
  const char *v8; // [rsp+38h] [rbp-1h]
  LPVOID lpMem; // [rsp+40h] [rbp+7h]
  char v10; // [rsp+48h] [rbp+Fh]
  _QWORD v11[3]; // [rsp+50h] [rbp+17h] BYREF
  int v12; // [rsp+68h] [rbp+2Fh]
  int *v13; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v10 = 0;
  v7 = 0;
  v8 = "CSaveDiskCacheTask::InternalResumeRT";
  lpMem = 0LL;
  v11[0] = 0LL;
  v11[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v11[2] = 0LL;
  v12 = 0;
  v13 = &v7;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  v2 = *((_QWORD *)this + 9);
  v3 = CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
         *(const WCHAR **)v2,
         *(unsigned int *)(v2 + 16),
         *(unsigned int *)(v2 + 20),
         (int *)*(unsigned int *)(v2 + 24),
         *(HBITMAP *)(v2 + 8),
         *(_BYTE *)(v2 + 40));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4154LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    PostMessageW(*(HWND *)(*((_QWORD *)this + 9) + 32LL), 0x465u, 0LL, 0LL);
  }
  if ( v12 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  }
  if ( v10 )
  {
    v5 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  return 0LL;
}
