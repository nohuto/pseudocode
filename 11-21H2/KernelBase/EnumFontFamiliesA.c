/*
 * XREFs of EnumFontFamiliesA @ 0x180163AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall EnumFontFamiliesA(HDC hdc, LPCSTR lpLogfont, FONTENUMPROCA lpProc, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
