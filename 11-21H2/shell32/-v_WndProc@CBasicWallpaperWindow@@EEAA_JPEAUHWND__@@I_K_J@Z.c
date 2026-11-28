/*
 * XREFs of ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805640F0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x18005491C (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x1805632A4 (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasicWallpaperWindow::v_WndProc(
        CBasicWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        HDC a4,
        __int64 a5)
{
  __int64 v9; // rsi
  int v10; // ebx
  _BYTE v12[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v13[24]; // [rsp+60h] [rbp-78h] BYREF
  int v14; // [rsp+78h] [rbp-60h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v12, (__int64)"CBasicWallpaperWindow::v_WndProc");
  v9 = 1LL;
  switch ( a3 )
  {
    case 0x14u:
      CWallpaperRenderer::PaintWallpaper(
        (CBasicWallpaperWindow *)((char *)this + 24),
        *((HWND *)this + 1),
        *((HWND *)this + 1),
        a4,
        *((_DWORD *)this + 290),
        (HMONITOR *)this + 129,
        0LL);
      break;
    case 0x34u:
      if ( (unsigned __int64)(a4 - 1) <= 1 )
        CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
      break;
    case 0x46u:
      if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
        *(_QWORD *)(a5 + 8) = 1LL;
      break;
    case 0x7Eu:
      v10 = *((_DWORD *)this + 290);
      *((_DWORD *)this + 290) = 0;
      EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CBasicWallpaperWindow::_Resize((HWND *)this);
      CWallpaperRenderer::Invalidate((CBasicWallpaperWindow *)((char *)this + 24), v10 != *((_DWORD *)this + 290), 0);
      InvalidateRect(*((HWND *)this + 1), 0LL, 1);
      break;
    case 0x464u:
      --*((_DWORD *)this + 13);
      break;
    default:
      v9 = SHDefWindowProc(a2, a3, a4, a5);
      break;
  }
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  return v9;
}
