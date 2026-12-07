/*
 * XREFs of _ReassociateQueueEventCompletionPacket
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserReassociateQueueEventCompletionPacket
 * Callees:
 *     <none>
 */

__int64 ReassociateQueueEventCompletionPacket()
{
  ZwAssociateWaitCompletionPacket(
    *(HANDLE *)(gptiCurrent + 1496LL),
    *(HANDLE *)(gptiCurrent + 1472LL),
    *(HANDLE *)(gptiCurrent + 1488LL),
    0LL,
    (PVOID)1,
    0,
    0LL,
    0LL);
  return 1LL;
}
