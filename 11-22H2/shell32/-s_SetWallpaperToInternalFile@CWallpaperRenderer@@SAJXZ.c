/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180608E54
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806043B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18060639C (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180612E40 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x18007952C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800D410C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CWallpaperRenderer::s_SetWallpaperToInternalFile(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rax
  HANDLE FileW; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-48h] BYREF
  int v14; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v12,
    (__int64)"CWallpaperRenderer::s_SetWallpaperToInternalFile");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v1, v0, v2);
  v4 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  v7 = v4;
  if ( v4 >= 0 )
  {
    v8 = CTranscodedImage::s_GetTranscodedImagePath((__int64)retaddr, v5, v6);
    FileW = CreateFileW(v8, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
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
      (void *)0x125C,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  return v7;
}
