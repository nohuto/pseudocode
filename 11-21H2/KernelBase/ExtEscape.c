/*
 * XREFs of ExtEscape @ 0x180163C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ExtEscape(HDC hdc, int iEscape, int cjInput, LPCSTR lpInData, int cjOutput, LPSTR lpOutData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
