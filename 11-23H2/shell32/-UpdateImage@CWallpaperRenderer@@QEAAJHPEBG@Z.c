/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18060599C
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180612D9C (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1806056CC (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180605E78 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180608454 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  INT_PTR v4; // rsi
  unsigned int v6; // ebx
  HDPA *v7; // rcx
  struct CMemoryCachedImage *Ptr; // rax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::UpdateImage");
  *((_BYTE *)this + 56) = 0;
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    Ptr = (struct CMemoryCachedImage *)DPA_GetPtr(*v7, v4);
    v9 = CWallpaperRenderer::_ApplyStaticImage(this, Ptr, a3);
    v6 = v9;
    v10 = retaddr;
    if ( v9 >= 0 )
    {
      CWallpaperRenderer::SetLastUpdatedIndex(this, v4);
      v9 = CWallpaperRenderer::s_SetWallpaperToInternalFile();
      v10 = retaddr;
      if ( v9 >= 0 )
        goto LABEL_7;
      v11 = 5542LL;
    }
    else
    {
      v11 = 5537LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v10,
      (void *)v11,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
  }
LABEL_7:
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return v6;
}
