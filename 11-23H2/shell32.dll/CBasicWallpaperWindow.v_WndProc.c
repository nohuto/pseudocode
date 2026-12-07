/*
 * XREFs of ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasicWallpaperWindow::v_WndProc(
        CBasicWallpaperWindow *this,
        __int64 a2,
        unsigned int a3,
        HDC a4,
        __int64 a5)
{
  __int64 v9; // rbp
  int v10; // ebx
  _BYTE v12[32]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v13[24]; // [rsp+50h] [rbp-78h] BYREF
  int v14; // [rsp+68h] [rbp-60h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v12, (__int64)"CBasicWallpaperWindow::v_WndProc");
  v9 = 1LL;
  switch ( a3 )
  {
    case 0x14u:
      CWallpaperRenderer::PaintWallpaper(
        (CBasicWallpaperWindow *)((char *)this + 24),
        *((HWND *)this + 1),
        a4,
        *((_DWORD *)this + 290),
        (HMONITOR *)this + 129,
        0LL);
      break;
    case 0x34u:
      if ( (unsigned __int64)(a4 - 1) <= 1 )
      {
        CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
      }
      break;
    case 0x46u:
      if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
      {
        *(_QWORD *)(a5 + 8) = 1LL;
      }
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
      v9 = SHDefWindowProc(a2, a3, (__int64)a4, a5);
      break;
  }
  if ( v14 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  return v9;
}
