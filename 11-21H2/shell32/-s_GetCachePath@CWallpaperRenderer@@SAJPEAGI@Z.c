/*
 * XREFs of ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006ECC8
 * Callers:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18006E8E0 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006F614 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::s_GetCachePath(WCHAR *lpPathName)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  HRESULT v4; // eax
  __int64 v5; // rcx
  unsigned int Error; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[24]; // [rsp+50h] [rbp-48h] BYREF
  int v11; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread(v9, "CWallpaperRenderer::s_GetCachePath");
  v2 = -2147467259;
  ppszPath = 0LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v4 = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    v2 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
    {
      Error = ResultFromKnownLastError(v5);
      v2 = wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x37,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)Error,
             (int)ppszPath);
    }
    CoTaskMemFree(ppszPath);
  }
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
  return v2;
}
