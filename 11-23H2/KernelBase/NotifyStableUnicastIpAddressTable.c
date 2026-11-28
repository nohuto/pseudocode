/*
 * XREFs of NotifyStableUnicastIpAddressTable @ 0x1800960E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NotifyStableUnicastIpAddressTable(
        ADDRESS_FAMILY Family,
        PMIB_UNICASTIPADDRESS_TABLE *Table,
        PSTABLE_UNICAST_IPADDRESS_TABLE_CALLBACK CallerCallback,
        PVOID CallerContext,
        HANDLE *NotificationHandle)
{
  return 127;
}
