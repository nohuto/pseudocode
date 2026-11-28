/*
 * XREFs of ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x180603788
 * Callers:
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x18060AA50 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180087100 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180605A98 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180607284 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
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
        CAutoColorization::UpdateImageColorizationColor(v6, (struct CMemoryCachedImage **)hMem, v8);
      *((_BYTE *)v6 + 17) = 0;
      *a2 = *(_DWORD *)v6;
      LocalFree(hMem);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C94,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)CurrentColorizationImages);
    }
  }
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
  return v4;
}
