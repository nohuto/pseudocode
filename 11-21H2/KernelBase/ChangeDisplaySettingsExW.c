/*
 * XREFs of ChangeDisplaySettingsExW @ 0x180173C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ChangeDisplaySettingsExW(
        LPCWSTR lpszDeviceName,
        DEVMODEW *lpDevMode,
        HWND hwnd,
        DWORD dwflags,
        LPVOID lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
