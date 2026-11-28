/*
 * XREFs of DocumentPropertiesW @ 0x18017C740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall DocumentPropertiesW(
        HWND hWnd,
        HANDLE hPrinter,
        LPWSTR pDeviceName,
        PDEVMODEW pDevModeOutput,
        PDEVMODEW pDevModeInput,
        DWORD fMode)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
