/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18002CC6C
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18002CA30 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageForMonitor(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  INT_PTR v4; // rdi
  unsigned int v6; // ebx
  struct _DPA **v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  struct _DPA *v11; // rcx
  CTranscodedImage *Ptr; // rax
  int Path; // eax
  int v14[8]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-68h] BYREF
  int v16; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread(v14, "CWallpaperRenderer::GetImageForMonitor");
  v6 = -2147467259;
  v7 = (struct _DPA **)*((_QWORD *)this + 2);
  if ( v7 )
  {
    if ( (int)v4 >= 0 )
    {
      v11 = *v7;
      if ( v11 )
      {
        if ( (int)v4 < *(_DWORD *)v11 )
        {
          Ptr = (CTranscodedImage *)DPA_GetPtr(v11, v4);
          Path = CTranscodedImage::GetPath(Ptr, a3, 0x104u);
          v6 = Path;
          if ( Path >= 0 )
          {
            if ( *a3 )
              goto LABEL_6;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x12AD,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path,
              v14[0]);
          }
        }
      }
    }
  }
  v8 = *((_QWORD *)this + 1);
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v8 + 32LL))(v8, a3, 260LL);
    v6 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12B4,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9,
        v14[0]);
  }
LABEL_6:
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  return v6;
}
