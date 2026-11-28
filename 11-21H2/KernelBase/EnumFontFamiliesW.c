/*
 * XREFs of EnumFontFamiliesW @ 0x180163B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall EnumFontFamiliesW(HDC hdc, LPCWSTR lpLogfont, FONTENUMPROCW lpProc, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
