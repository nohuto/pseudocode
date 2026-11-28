/*
 * XREFs of Escape @ 0x1801912A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Escape(HDC hdc, int iEscape, int cjIn, LPCSTR pvIn, LPVOID pvOut)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
