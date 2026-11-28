/*
 * XREFs of WlanRegisterNotification @ 0x1800A60C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanRegisterNotification(
        HANDLE hClientHandle,
        DWORD dwNotifSource,
        BOOL bIgnoreDuplicate,
        WLAN_NOTIFICATION_CALLBACK funcCallback,
        PVOID pCallbackContext,
        PVOID pReserved,
        PDWORD pdwPrevNotifSource)
{
  return 127;
}
