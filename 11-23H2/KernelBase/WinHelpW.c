/*
 * XREFs of WinHelpW @ 0x1801A5890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHelpW(HWND hWndMain, LPCWSTR lpszHelp, UINT uCommand, ULONG_PTR dwData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
