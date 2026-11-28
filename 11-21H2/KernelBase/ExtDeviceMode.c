/*
 * XREFs of ExtDeviceMode @ 0x18017C890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ExtDeviceMode(
        HWND hWnd,
        HANDLE hInst,
        LPDEVMODEA pDevModeOutput,
        LPSTR pDeviceName,
        LPSTR pPort,
        LPDEVMODEA pDevModeInput,
        LPSTR pProfile,
        DWORD fMode)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
