/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 CWallpaperRenderer::s_SetWallpaperToInternalFile(void)
{
  unsigned __int16 *TranscodedImagePath; // rax
  int v1; // eax
  unsigned int v2; // ebx
  const WCHAR *v3; // rax
  HANDLE FileW; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v8[24]; // [rsp+70h] [rbp-48h] BYREF
  int v9; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v7,
    (__int64)"CWallpaperRenderer::s_SetWallpaperToInternalFile");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  v1 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v3 = CTranscodedImage::s_GetTranscodedImagePath();
    FileW = CreateFileW(v3, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4700LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v1);
  }
  if ( v9 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v7);
  return v2;
}
