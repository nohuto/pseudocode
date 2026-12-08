/*
 * XREFs of KiSwitchQueue
 * Callers:
 *     KeRemoveQueueEx
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 */

__int64 __fastcall KiSwitchQueue(struct _KTHREAD *a1, __int64 a2, unsigned __int64 a3)
{
  _LIST_ENTRY *p_QueueListEntry; // rdi
  __int64 result; // rax
  struct _LIST_ENTRY *v7; // rcx

  p_QueueListEntry = &a1->QueueListEntry;
  if ( a3 )
  {
    KiActivateWaiterQueueWithNoLocks((__int64)a1, a3, p_QueueListEntry);
  }
  a1->Queue = (_DISPATCHER_HEADER *volatile)a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 40));
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a2);
  result = a2 + 48;
  v7 = *(struct _LIST_ENTRY **)(a2 + 56);
  if ( v7->Flink != (struct _LIST_ENTRY *)(a2 + 48) )
  {
    __fastfail(3u);
  }
  p_QueueListEntry->Flink = (struct _LIST_ENTRY *)result;
  p_QueueListEntry->Blink = v7;
  v7->Flink = p_QueueListEntry;
  *(_QWORD *)(a2 + 56) = p_QueueListEntry;
  _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
  return result;
}
