/*
 * XREFs of ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall RudeWindowWin32Functions::GetExStyleFromWindow(RudeWindowWin32Functions *this, HWND a2)
{
  return GetWindowLongW(a2, -20);
}
