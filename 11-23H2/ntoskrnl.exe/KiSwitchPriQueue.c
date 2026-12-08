/*
 * XREFs of KiSwitchPriQueue
 * Callers:
 *     KeRemovePriQueue
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithNoLocks
 */

__int64 __fastcall KiSwitchPriQueue(struct _KTHREAD *a1, __int64 a2, unsigned __int64 a3)
{
  _LIST_ENTRY *p_QueueListEntry; // rsi
  __int64 BasePriority; // rax
  __int64 result; // rax
  struct _LIST_ENTRY *v8; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  p_QueueListEntry = &a1->QueueListEntry;
  if ( a3 )
  {
    KiActivateWaiterQueueWithNoLocks((__int64)a1, a3, &a1->QueueListEntry.Flink);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a2);
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v9);
    }
    while ( a1->ThreadLock );
  }
  a1->Queue = (_DISPATCHER_HEADER *volatile)a2;
  BasePriority = a1->BasePriority;
  a1->QueuePriority = BasePriority;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 4 * BasePriority + 536));
  result = a2 + 672;
  a1->ThreadLock = 0LL;
  v8 = *(struct _LIST_ENTRY **)(a2 + 680);
  if ( v8->Flink != (struct _LIST_ENTRY *)(a2 + 672) )
  {
    __fastfail(3u);
  }
  p_QueueListEntry->Flink = (struct _LIST_ENTRY *)result;
  p_QueueListEntry->Blink = v8;
  v8->Flink = p_QueueListEntry;
  *(_QWORD *)(a2 + 680) = p_QueueListEntry;
  _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
  return result;
}
