/*
 * XREFs of ?_AdjustSourceOffsetsForOffscreenContent@CAppArrangementDelayed@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndSize@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

void __fastcall CAppArrangementDelayed::_AdjustSourceOffsetsForOffscreenContent(
        CAppArrangementDelayed *this,
        struct CWindowData *a2)
{
  tagRECT v2; // xmm0
  HWND v4; // rdx
  LONG v5; // edi
  LONG v6; // esi
  int SystemMetrics; // esi
  int v8; // edi
  HMONITOR v9; // rax
  struct tagSIZE v10; // [rsp+20h] [rbp-50h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF

  v2 = (tagRECT)*((_OWORD *)a2 + 3);
  v4 = (HWND)*((_QWORD *)a2 + 5);
  rc = v2;
  if ( (int)CWindowPropertyTracker::GetWindowEndPosition(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              v4,
              (struct tagPOINT *)&v10) >= 0 )
  {
    OffsetRect(&rc, v10.cx - rc.left, v10.cy - rc.top);
  }
  if ( (int)CWindowPropertyTracker::GetWindowEndSize(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              *((HWND *)a2 + 5),
              &v10) >= 0 )
  {
    rc.right = rc.left + v10.cx;
    rc.bottom = rc.top + v10.cy;
  }
  if ( (*((_DWORD *)a2 + 170) & 0x800000) != 0 )
  {
    v5 = *((_DWORD *)a2 + 183) - rc.left;
    v6 = *((_DWORD *)a2 + 184) - rc.top;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(92);
    v6 = GetSystemMetrics(33) + SystemMetrics;
    v8 = GetSystemMetrics(92);
    v5 = GetSystemMetrics(32) + v8;
    v9 = MonitorFromRect(&rc, 2u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v9, &mi) )
    {
      if ( mi.rcMonitor.top >= rc.top )
      {
        v6 = mi.rcMonitor.top - rc.top;
      }
      if ( mi.rcMonitor.left >= rc.left )
      {
        v5 = mi.rcMonitor.left - rc.left;
      }
    }
  }
  if ( (*((_DWORD *)a2 + 170) & 0x1000000) != 0 )
  {
    OffsetRect((LPRECT)((char *)a2 + 684), v5 - *((_DWORD *)a2 + 171), v6 - *((_DWORD *)a2 + 172));
  }
  if ( (*((_DWORD *)a2 + 170) & 0x800000) != 0 )
  {
    OffsetRect((LPRECT)((char *)a2 + 716), v5 - *((_DWORD *)a2 + 179), v6 - *((_DWORD *)a2 + 180));
  }
}
