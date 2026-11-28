/*
 * XREFs of RegisterDeviceNotificationW @ 0x180176E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDEVNOTIFY __stdcall RegisterDeviceNotificationW(HANDLE hRecipient, LPVOID NotificationFilter, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
