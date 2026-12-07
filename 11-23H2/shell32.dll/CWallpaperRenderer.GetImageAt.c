/*
 * XREFs of ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageAt(CWallpaperRenderer *this, int a2, char *a3)
{
  __int64 v4; // rbx
  HDPA *v6; // rcx
  const WCHAR *Ptr; // rax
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
    Ptr = (const WCHAR *)DPA_GetPtr(*v6, v4 - 1);
    Path = CTranscodedImage::GetPath(Ptr, a3, 0x104u);
    v9 = Path;
    v10 = retaddr;
    if ( Path >= 0 )
    {
      goto LABEL_8;
    }
    v11 = 5587LL;
  }
  else
  {
    Path = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             a3,
             260LL);
    v9 = Path;
    v10 = retaddr;
    if ( Path >= 0 )
    {
      goto LABEL_8;
    }
    v11 = 5591LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v10,
    v11,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)Path);
LABEL_8:
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return v9;
}
