/*
 * XREFs of ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 * Callers:
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z
 * Callees:
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::ComputeImageColorizationColor(CWallpaperRenderer *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  int CurrentColorizationImages; // eax
  CAutoColorization *v6; // rdi
  unsigned int v8; // [rsp+20h] [rbp-78h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-48h] BYREF
  int v12; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v10,
    (__int64)"CWallpaperRenderer::ComputeImageColorizationColor");
  *a2 = 0;
  v4 = -2147467259;
  if ( *(_QWORD *)this )
  {
    CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(
                                  this,
                                  (struct CMemoryCachedImage ***)&hMem,
                                  &v8);
    v4 = CurrentColorizationImages;
    if ( CurrentColorizationImages >= 0 )
    {
      v6 = *(CAutoColorization **)this;
      if ( CAutoColorization::s_AutoColorEnabled() )
      {
        CAutoColorization::UpdateImageColorizationColor(v6, (struct CMemoryCachedImage **)hMem, v8);
      }
      *((_BYTE *)v6 + 17) = 0;
      *a2 = *(_DWORD *)v6;
      LocalFree(hMem);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7316LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)CurrentColorizationImages);
    }
  }
  if ( v12 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
  return v4;
}
