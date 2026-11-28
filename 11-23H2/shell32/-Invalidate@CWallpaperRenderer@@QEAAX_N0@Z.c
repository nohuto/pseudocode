/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180083D14
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180086A20 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800BB470 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C40A0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1805CC6C0 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806039B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180605E78 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180608740 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18061300C (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007BA30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x18007BC64 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x180083F70 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180084060 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x180155C8C (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 *     ?v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ @ 0x1801571D0 (-v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1801DA4CE (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  __int64 v6; // rdx
  CMemoryCachedImage *v7; // rcx
  char v8; // r14
  _RTL_CRITICAL_SECTION *v9; // rdi
  HBITMAP SpinCount; // rsi
  HGDIOBJ *v11; // rdi
  __int64 v12; // rsi
  CResolutionSpecificMemoryCachedImage *v13; // rcx
  void *v14; // rbx
  HANDLE ProcessHeap; // rax
  HBITMAP v16; // [rsp+28h] [rbp-39h] BYREF
  int v17; // [rsp+38h] [rbp-29h] BYREF
  const char *v18; // [rsp+40h] [rbp-21h]
  LPVOID lpMem; // [rsp+48h] [rbp-19h]
  char v20; // [rsp+50h] [rbp-11h]
  _QWORD v21[3]; // [rsp+58h] [rbp-9h] BYREF
  int v22; // [rsp+70h] [rbp+Fh]
  int *v23; // [rsp+78h] [rbp+17h]

  v20 = 0;
  v17 = 0;
  v18 = "CWallpaperRenderer::Invalidate";
  lpMem = 0LL;
  v21[0] = 0LL;
  v21[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v21[2] = 0LL;
  v22 = 0;
  v23 = &v17;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  v7 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v7 && *((_WORD *)v7 + 20) )
    CMemoryCachedImage::ReleaseImageResources(v7, 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                          v6)
    || !CWallpaperRenderer::_IsSingleMonitorSystem(this)
    || GetSystemMetrics(67) )
  {
    v8 = 0;
    v11 = (HGDIOBJ *)((char *)this + 104);
    v12 = 16LL;
    do
    {
      if ( *v11 )
      {
        DeleteObject(*v11);
        *v11 = 0LL;
      }
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  else
  {
    v8 = 1;
    v9 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v9 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      SpinCount = (HBITMAP)v9[1].SpinCount;
      v16 = SpinCount;
      v9[1].SpinCount = 0LL;
      LeaveCriticalSection(v9);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v16);
        SpinCount = v16;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  if ( a2 || !v8 )
  {
    v13 = (CResolutionSpecificMemoryCachedImage *)*((_QWORD *)this + 8);
    if ( v13 )
      CResolutionSpecificMemoryCachedImage::v_Reset(v13);
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  if ( v20 )
  {
    v14 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v14);
  }
}
