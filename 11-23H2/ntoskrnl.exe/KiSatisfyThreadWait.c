/*
 * XREFs of KiSatisfyThreadWait
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     KeAbPreAcquire
 *     KiAcquireKobjectLockSafe
 *     KiExitThreadWait
 */

__int64 __fastcall KiSatisfyThreadWait(struct _KPRCB *a1, struct _KTHREAD *a2, char a3, PKWAIT_BLOCK a4, int a5)
{
  volatile __int64 WaitStatus; // r12
  void *volatile AbWaitObject; // rcx
  __int64 v11; // rax
  struct _KWAIT_BLOCK *v12; // rdi
  volatile signed __int32 *Object; // rsi
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax

  a2->WaitBlockFill6[68] = 2;
  a2->ThreadLock = 0LL;
  WaitStatus = a2->WaitStatus;
  AbWaitObject = a2->AbWaitObject;
  if ( AbWaitObject )
  {
    a2->AbWaitObject = 0LL;
    v11 = KeAbPreAcquire((__int64)AbWaitObject, 0LL);
    if ( v11 )
    {
      *(_BYTE *)(v11 + 18) = 1;
    }
  }
  if ( a5 )
  {
    v12 = &a4[(unsigned __int8)a5];
    do
    {
      if ( a4->BlockState < 5u )
      {
        Object = (volatile signed __int32 *)a4->Object;
        KiAcquireKobjectLockSafe(Object);
        if ( a4->BlockState == 4 )
        {
          Flink = a4->WaitListEntry.Flink;
          if ( (PKWAIT_BLOCK)a4->WaitListEntry.Flink->Blink != a4
            || (Blink = a4->WaitListEntry.Blink, (PKWAIT_BLOCK)Blink->Flink != a4) )
          {
            __fastfail(3u);
          }
          Blink->Flink = Flink;
          Flink->Blink = Blink;
        }
        _InterlockedAnd(Object, 0xFFFFFF7F);
      }
      ++a4;
    }
    while ( a4 != v12 );
  }
  KiExitThreadWait(a1, (__int64)a2, a3);
  return WaitStatus;
}
