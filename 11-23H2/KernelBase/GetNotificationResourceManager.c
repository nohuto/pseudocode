/*
 * XREFs of GetNotificationResourceManager @ 0x180194840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetNotificationResourceManager(
        HANDLE ResourceManagerHandle,
        PTRANSACTION_NOTIFICATION TransactionNotification,
        ULONG NotificationLength,
        DWORD dwMilliseconds,
        PULONG ReturnLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
