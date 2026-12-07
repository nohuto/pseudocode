/*
 * XREFs of ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 * Callers:
 *     _ServerFixupMenuDC
 *     MNDrawArrow
 *     xxxDrawMenuBarUnderlines
 *     xxxMenuDraw
 *     xxxMNDrawFullNC
 *     xxxMNInvertItem
 * Callees:
 *     GetDPIMETRICSForDpi
 *     GetWindowDpiLastNotify
 */

struct HOBJ__ **__fastcall GetDPIMETRICS(const struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int WindowDpiLastNotify; // eax
  __int64 v5; // r8
  int v6; // ecx
  __int64 v7; // rax

  if ( a1 )
  {
    v5 = *((_QWORD *)a1 + 5);
    v6 = *(_DWORD *)(v5 + 288) & 0xF;
    if ( v6 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v5 + 288) >> 8) & 0x1FF;
      return GetDPIMETRICSForDpi(WindowDpiLastNotify);
    }
    if ( (*(_DWORD *)(v5 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      return GetDPIMETRICSForDpi(WindowDpiLastNotify);
    }
    if ( v6
      || (v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)) == 0
      || (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) == 0 )
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 284LL);
      return GetDPIMETRICSForDpi(WindowDpiLastNotify);
    }
LABEL_13:
    WindowDpiLastNotify = 96;
    return GetDPIMETRICSForDpi(WindowDpiLastNotify);
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  WindowDpiLastNotify = *(unsigned __int16 *)(CurrentProcessWin32Process + 284);
  return GetDPIMETRICSForDpi(WindowDpiLastNotify);
}
