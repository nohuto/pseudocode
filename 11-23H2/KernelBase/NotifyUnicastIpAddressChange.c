/*
 * XREFs of NotifyUnicastIpAddressChange @ 0x180096100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NotifyUnicastIpAddressChange(
        ADDRESS_FAMILY Family,
        PUNICAST_IPADDRESS_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  return 127;
}
