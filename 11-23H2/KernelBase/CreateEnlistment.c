/*
 * XREFs of CreateEnlistment @ 0x180194780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateEnlistment(
        LPSECURITY_ATTRIBUTES lpEnlistmentAttributes,
        HANDLE ResourceManagerHandle,
        HANDLE TransactionHandle,
        NOTIFICATION_MASK NotificationMask,
        DWORD CreateOptions,
        PVOID EnlistmentKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}
