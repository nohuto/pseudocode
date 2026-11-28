/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x18005491C (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006EAC0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800E0DD4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180532EEC (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18055D6F8 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055EF70 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x18056196C (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805640F0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006EF18 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x18006F6DC (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x18006FD4C (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x180176846 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  CMemoryCachedImage *v6; // rcx
  bool v7; // bp
  _RTL_CRITICAL_SECTION *v8; // rsi
  HBITMAP SpinCount; // rdi
  HGDIOBJ *v10; // rdi
  __int64 v11; // rsi
  CMemoryCachedImage *v12; // rcx
  HBITMAP v13; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v14[32]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v15[24]; // [rsp+50h] [rbp-68h] BYREF
  int v16; // [rsp+68h] [rbp-50h]

  DesktopWallpaperTelemetry::WatchCurrentThread(v14, "CWallpaperRenderer::Invalidate");
  v6 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v6 && *((_WORD *)v6 + 20) )
    CMemoryCachedImage::ReleaseImageResources(v6);
  v7 = CWallpaperRenderer::_UseDiskCache(this);
  if ( v7 )
  {
    v8 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v8 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      SpinCount = (HBITMAP)v8[1].SpinCount;
      v13 = SpinCount;
      v8[1].SpinCount = 0LL;
      LeaveCriticalSection(v8);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v13);
        SpinCount = v13;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  else
  {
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
  if ( a2 || !v7 )
  {
    v12 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
    if ( v12 )
    {
      *((_DWORD *)v12 + 156) = 4;
      CMemoryCachedImage::Reset(v12);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
}
