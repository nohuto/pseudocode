/*
 * XREFs of _CancelQueueEventCompletionPacket
 * Callers:
 *     NtUserCancelQueueEventCompletionPacket
 *     NtUserMsgWaitForMultipleObjectsEx
 * Callees:
 *     <none>
 */

__int64 CancelQueueEventCompletionPacket()
{
  if ( ZwCancelWaitCompletionPacket(*(HANDLE *)(gptiCurrent + 1496LL), 0) == STATUS_PENDING )
  {
    ZwCancelWaitCompletionPacket(*(HANDLE *)(gptiCurrent + 1496LL), 1u);
    KeSetEvent(*(PRKEVENT *)(gptiCurrent + 744LL), 1, 0);
  }
  return 1LL;
}
