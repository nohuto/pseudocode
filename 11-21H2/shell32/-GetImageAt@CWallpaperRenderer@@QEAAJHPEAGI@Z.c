/*
 * XREFs of ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18055FCF4
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18055D7F4 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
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
__int64 __fastcall CWallpaperRenderer::GetImageAt(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  __int64 v4; // rbx
  HDPA *v6; // rcx
  CTranscodedImage *Ptr; // rax
  int Path; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::GetImageAt");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  if ( v6 && (int)v4 > 0 )
  {
    Ptr = (CTranscodedImage *)DPA_GetPtr(*v6, v4 - 1);
    Path = CTranscodedImage::GetPath(Ptr, a3, 0x104u);
    v9 = Path;
    v10 = retaddr;
    if ( Path >= 0 )
      goto LABEL_8;
    v11 = 4813LL;
  }
  else
  {
    Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 32LL))(
             *((_QWORD *)this + 1),
             a3,
             260LL);
    v9 = Path;
    v10 = retaddr;
    if ( Path >= 0 )
      goto LABEL_8;
    v11 = 4817LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v10,
    (void *)v11,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)Path);
LABEL_8:
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return v9;
}
