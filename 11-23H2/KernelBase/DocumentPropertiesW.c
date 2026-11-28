/*
 * XREFs of DocumentPropertiesW @ 0x1801AA1E0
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
