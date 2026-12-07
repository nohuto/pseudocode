/*
 * XREFs of ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 * Callers:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::s_GetCachePath(WCHAR *lpPathName)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  HRESULT v4; // eax
  unsigned int Error; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-48h] BYREF
  int v10; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v8, (__int64)"CWallpaperRenderer::s_GetCachePath");
  v2 = -2147467259;
  ppszPath = 0LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v4 = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        74LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
    {
      Error = ResultFromKnownLastError();
      v2 = wil::details::in1diag3::Log_Hr(
             retaddr,
             78LL,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)Error);
    }
    CoTaskMemFree(ppszPath);
  }
  if ( v10 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v8);
  return v2;
}
