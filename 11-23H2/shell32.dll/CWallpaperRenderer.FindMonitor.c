/*
 * XREFs of ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CWallpaperRenderer::FindMonitor(CWallpaperRenderer *this, char *a2)
{
  unsigned int v4; // edi
  signed int i; // ebx
  struct _DPA *v6; // rcx
  signed int v7; // eax
  char *v8; // rax
  char *v9; // r8
  int v10; // edx
  int v11; // ecx
  _BYTE v13[32]; // [rsp+20h] [rbp-68h] BYREF
  char v14[24]; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::FindMonitor");
  v4 = -1;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v6 = (struct _DPA *)**((_QWORD **)this + 2);
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
      {
        break;
      }
      v8 = (char *)DPA_GetPtr(v6, i) + 1196;
      v9 = (char *)(a2 - v8);
      do
      {
        v10 = *(unsigned __int16 *)&v9[(_QWORD)v8];
        v11 = *(unsigned __int16 *)v8 - v10;
        if ( v11 )
        {
          break;
        }
        v8 += 2;
      }
      while ( v10 );
      if ( !v11 )
      {
        v4 = i;
        break;
      }
    }
  }
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return v4;
}
