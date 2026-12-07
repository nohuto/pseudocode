/*
 * XREFs of ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

char __fastcall CWallpaperRenderer::HasStaticMultimonAssignments(CWallpaperRenderer *this)
{
  char v2; // di
  int i; // ebx
  _DWORD *v4; // rax
  int v5; // ecx
  _BYTE v7[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v7,
    (__int64)"CWallpaperRenderer::HasStaticMultimonAssignments");
  v2 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (_DWORD *)**((_QWORD **)this + 2);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
      {
        break;
      }
      if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), i)
        && *((_WORD *)DPA_GetPtr(**((HDPA **)this + 2), i) + 20) )
      {
        v2 = 1;
        break;
      }
    }
  }
  if ( v9 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v7);
  return v2;
}
