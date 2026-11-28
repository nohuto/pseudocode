/*
 * XREFs of ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1801D9F38
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18060CC10 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x180604C9C (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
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
        break;
      if ( CMultimonWallpaperState::HasMonitorAt(*((CMultimonWallpaperState **)this + 2), i)
        && *((_WORD *)DPA_GetPtr(**((HDPA **)this + 2), i) + 20) )
      {
        v2 = 1;
        break;
      }
    }
  }
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v7);
  return v2;
}
