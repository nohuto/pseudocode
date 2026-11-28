/*
 * XREFs of MessageBoxA @ 0x1801A4070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
