/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1801D9AEE
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18060CC10 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D9E50 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageForMonitor(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  INT_PTR v4; // rdi
  unsigned int v6; // ebx
  struct _DPA **v7; // rcx
  struct _DPA *v8; // rcx
  CTranscodedImage *Ptr; // rax
  int Path; // eax
  __int64 v11; // rcx
  int v12; // eax
  _BYTE v14[32]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-68h] BYREF
  int v16; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v14, (__int64)"CWallpaperRenderer::GetImageForMonitor");
  v6 = -2147467259;
  v7 = (struct _DPA **)*((_QWORD *)this + 2);
  if ( v7 )
  {
    if ( (int)v4 >= 0 )
    {
      v8 = *v7;
      if ( v8 )
      {
        if ( (int)v4 < *(_DWORD *)v8 )
        {
          Ptr = (CTranscodedImage *)DPA_GetPtr(v8, v4);
          Path = CTranscodedImage::GetPath(Ptr, a3, 0x104u);
          v6 = Path;
          if ( Path >= 0 )
          {
            if ( *a3 )
              goto LABEL_11;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x15B3,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path);
          }
        }
      }
    }
  }
  v11 = *((_QWORD *)this + 1);
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v11 + 48LL))(v11, a3, 260LL);
    v6 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15BA,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
  }
LABEL_11:
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  return v6;
}
