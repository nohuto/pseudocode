/*
 * XREFs of ?TakeSystemScreenshot@ScreenShooter@@UEAAJPEBGH@Z @ 0x18015F160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ScreenShooter::TakeSystemScreenshot(ScreenShooter *this, const unsigned __int16 *a2, int a3)
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return (*(__int64 (__fastcall **)(ScreenShooter *, HWND, const unsigned __int16 *, bool))(*(_QWORD *)this + 32LL))(
           this,
           DesktopWindow,
           a2,
           a3 != 0);
}
