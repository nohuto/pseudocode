/*
 * XREFs of ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorNumber(CWallpaperRenderer *this, int a2, unsigned int *a3)
{
  INT_PTR v3; // rbp
  HDPA *v6; // rcx
  unsigned int v7; // edi
  char v8; // bl
  _DWORD *Ptr; // rax
  _BYTE v11[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+58h] [rbp-40h]

  v3 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v11, (__int64)"CWallpaperRenderer::GetMonitorNumber");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  v7 = -2147467259;
  if ( v6 )
  {
    v8 = 0;
    Ptr = DPA_GetPtr(*v6, v3);
    if ( Ptr )
    {
      v8 = 1;
      *a3 = Ptr[376];
    }
    v7 = v8 == 0 ? 0x80004005 : 0;
  }
  if ( v13 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
  return v7;
}
