/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 * Callees:
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  INT_PTR v4; // rsi
  unsigned int v6; // ebx
  HDPA *v7; // rcx
  struct CMemoryCachedImage *Ptr; // rax
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-58h] BYREF
  int v16; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v14, (__int64)"CWallpaperRenderer::UpdateImage");
  *((_BYTE *)this + 56) = 0;
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    Ptr = (struct CMemoryCachedImage *)DPA_GetPtr(*v7, v4);
    v10 = CWallpaperRenderer::_ApplyStaticImage(this, Ptr, a3, v9);
    v6 = v10;
    v11 = retaddr;
    if ( v10 >= 0 )
    {
      CWallpaperRenderer::SetLastUpdatedIndex(this, v4);
      v10 = CWallpaperRenderer::s_SetWallpaperToInternalFile();
      v11 = retaddr;
      if ( v10 >= 0 )
      {
        goto LABEL_7;
      }
      v12 = 5542LL;
    }
    else
    {
      v12 = 5537LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      v12,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v10);
  }
LABEL_7:
  if ( v16 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  return v6;
}
