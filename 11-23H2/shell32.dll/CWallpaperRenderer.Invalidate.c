/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 * Callers:
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?v_Reset@CResolutionSpecificMemoryCachedImage@@UEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  CMemoryCachedImage *v6; // rcx
  char v7; // r14
  _RTL_CRITICAL_SECTION *v8; // rdi
  HBITMAP SpinCount; // rsi
  HGDIOBJ *v10; // rdi
  __int64 v11; // rsi
  CResolutionSpecificMemoryCachedImage *v12; // rcx
  void *v13; // rbx
  HANDLE ProcessHeap; // rax
  HBITMAP v15; // [rsp+28h] [rbp-39h] BYREF
  int v16; // [rsp+38h] [rbp-29h] BYREF
  const char *v17; // [rsp+40h] [rbp-21h]
  LPVOID lpMem; // [rsp+48h] [rbp-19h]
  char v19; // [rsp+50h] [rbp-11h]
  _QWORD v20[3]; // [rsp+58h] [rbp-9h] BYREF
  int v21; // [rsp+70h] [rbp+Fh]
  int *v22; // [rsp+78h] [rbp+17h]

  v19 = 0;
  v16 = 0;
  v17 = "CWallpaperRenderer::Invalidate";
  lpMem = 0LL;
  v20[0] = 0LL;
  v20[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v20[2] = 0LL;
  v21 = 0;
  v22 = &v16;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  v6 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v6 && *((_WORD *)v6 + 20) )
  {
    CMemoryCachedImage::ReleaseImageResources(v6, 1);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl)
    || !CWallpaperRenderer::_IsSingleMonitorSystem(this)
    || GetSystemMetrics(67) )
  {
    v7 = 0;
    v10 = (HGDIOBJ *)((char *)this + 104);
    v11 = 16LL;
    do
    {
      if ( *v10 )
      {
        DeleteObject(*v10);
        *v10 = 0LL;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  else
  {
    v7 = 1;
    v8 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v8 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      SpinCount = (HBITMAP)v8[1].SpinCount;
      v15 = SpinCount;
      v8[1].SpinCount = 0LL;
      LeaveCriticalSection(v8);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache((LPCRITICAL_SECTION *)this, &v15);
        SpinCount = v15;
      }
      if ( SpinCount )
      {
        DeleteObject(SpinCount);
      }
    }
  }
  if ( a2 || !v7 )
  {
    v12 = (CResolutionSpecificMemoryCachedImage *)*((_QWORD *)this + 8);
    if ( v12 )
    {
      CResolutionSpecificMemoryCachedImage::v_Reset(v12);
    }
    if ( !GetSystemMetrics(67) )
    {
      CWallpaperRenderer::_DeleteDiskCache(this);
    }
  }
  if ( v21 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  }
  if ( v19 )
  {
    v13 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
  }
}
