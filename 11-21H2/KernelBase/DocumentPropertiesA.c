/*
 * XREFs of DocumentPropertiesA @ 0x18017C710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall DocumentPropertiesA(
        HWND hWnd,
        HANDLE hPrinter,
        LPSTR pDeviceName,
        PDEVMODEA pDevModeOutput,
        PDEVMODEA pDevModeInput,
        DWORD fMode)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
