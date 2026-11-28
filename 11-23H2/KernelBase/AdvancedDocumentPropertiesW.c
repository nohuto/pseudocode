/*
 * XREFs of AdvancedDocumentPropertiesW @ 0x1801AA090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall AdvancedDocumentPropertiesW(
        HWND hWnd,
        HANDLE hPrinter,
        LPWSTR pDeviceName,
        PDEVMODEW pDevModeOutput,
        PDEVMODEW pDevModeInput)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
