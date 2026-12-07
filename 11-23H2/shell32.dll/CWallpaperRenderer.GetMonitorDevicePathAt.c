/*
 * XREFs of ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 * Callers:
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorDevicePathAt(CWallpaperRenderer *this, int a2, char *a3)
{
  INT_PTR v3; // rsi
  HDPA *v6; // rcx
  unsigned int v7; // edi
  char *Ptr; // rax
  int v9; // eax
  _BYTE v11[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v11, (__int64)"CWallpaperRenderer::GetMonitorDevicePathAt");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  v7 = -2147467259;
  if ( v6 )
  {
    Ptr = (char *)DPA_GetPtr(*v6, v3);
    if ( Ptr )
    {
      v9 = StringCchCopyW(a3, 128LL, Ptr + 1196);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5631LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v9);
      }
    }
  }
  if ( v13 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
  return v7;
}
