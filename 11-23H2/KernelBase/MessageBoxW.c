/*
 * XREFs of MessageBoxW @ 0x1801A4100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MessageBoxW(HWND hWnd, LPCWSTR lpText, LPCWSTR lpCaption, UINT uType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
