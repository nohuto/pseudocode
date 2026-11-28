/*
 * XREFs of EnumFontFamiliesExW @ 0x180163B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall EnumFontFamiliesExW(HDC hdc, LPLOGFONTW lpLogfont, FONTENUMPROCW lpProc, LPARAM lParam, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
