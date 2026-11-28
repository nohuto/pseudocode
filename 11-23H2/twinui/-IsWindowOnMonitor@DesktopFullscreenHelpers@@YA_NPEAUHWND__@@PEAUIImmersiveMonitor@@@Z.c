/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x18042FE90
 * Callers:
 *     ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180356C40 (-IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND hWnd, HWND a2, struct IImmersiveMonitor *a3)
{
  char v5; // bl
  HMONITOR v6; // rax
  __int64 v7; // rax
  HMONITOR v9; // [rsp+20h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(HWND, HMONITOR *, struct IImmersiveMonitor *))(*(_QWORD *)a2 + 40LL))(a2, &v9, a3) >= 0 )
  {
    v6 = MonitorFromWindow(hWnd, 2u);
    if ( v9 == v6 )
    {
      return 1;
    }
    else
    {
      v7 = *(_QWORD *)a2;
      rcSrc2 = 0LL;
      if ( (*(int (__fastcall **)(HWND, RECT *))(v7 + 72))(a2, &rcSrc2) >= 0 )
      {
        Rect = 0LL;
        GetWindowRect(hWnd, &Rect);
        IntersectRect(&Rect, &Rect, &rcSrc2);
        if ( Rect.left == rcSrc2.left && Rect.top == rcSrc2.top && Rect.right == rcSrc2.right )
          return Rect.bottom == rcSrc2.bottom;
      }
    }
  }
  return v5;
}
