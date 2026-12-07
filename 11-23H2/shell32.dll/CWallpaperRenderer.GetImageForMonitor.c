/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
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
__int64 __fastcall CWallpaperRenderer::GetImageForMonitor(CWallpaperRenderer *this, int a2, char *a3)
{
  INT_PTR v4; // rdi
  unsigned int v6; // ebx
  struct _DPA **v7; // rcx
  struct _DPA *v8; // rcx
  const WCHAR *Ptr; // rax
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
          Ptr = (const WCHAR *)DPA_GetPtr(v8, v4);
          Path = CTranscodedImage::GetPath(Ptr, a3, 0x104u);
          v6 = Path;
          if ( Path >= 0 )
          {
            if ( *(_WORD *)a3 )
            {
              goto LABEL_11;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              5555LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path);
          }
        }
      }
    }
  }
  v11 = *((_QWORD *)this + 1);
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v11 + 48LL))(v11, a3, 260LL);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5562LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
    }
  }
LABEL_11:
  if ( v16 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  return v6;
}
