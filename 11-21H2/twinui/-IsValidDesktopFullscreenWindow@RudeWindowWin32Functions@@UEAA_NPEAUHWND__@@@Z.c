/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800869A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(RudeWindowWin32Functions *this, HWND a2)
{
  return DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(a2, a2);
}
