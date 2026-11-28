/*
 * XREFs of EnumFontFamiliesExA @ 0x1801911B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall EnumFontFamiliesExA(HDC hdc, LPLOGFONTA lpLogfont, FONTENUMPROCA lpProc, LPARAM lParam, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
