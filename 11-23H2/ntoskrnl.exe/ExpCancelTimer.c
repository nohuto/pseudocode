/*
 * XREFs of ExpCancelTimer
 * Callers:
 *     ExpSetTimerObject
 *     ExTimerRundown
 *     NtCancelTimer
 * Callees:
 *     Feature_3372634426__private_IsEnabledDeviceUsage
 *     KeCancelTimer
 *     KeReleaseSpinLockFromDpcLevel
 *     KeRemoveQueueApc
 *     KeRemoveQueueDpcEx
 *     KxAcquireSpinLock
 */

__int64 __fastcall ExpCancelTimer(PKTIMER a1)
{
  unsigned int v1; // edi
  struct _LIST_ENTRY *Blink; // rbp
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *v5; // rdx
  struct _LIST_ENTRY *v6; // r8
  struct _LIST_ENTRY *v7; // rdx
  __int64 result; // rax

  v1 = 0;
  if ( ((__int64)a1[4].Dpc & 1) == 0 )
  {
    KeCancelTimer(a1);
    goto LABEL_19;
  }
  Blink = a1[1].Header.WaitListHead.Blink;
  if ( !(unsigned int)Feature_3372634426__private_IsEnabledDeviceUsage() )
  {
    KxAcquireSpinLock((PKSPIN_LOCK)&Blink[75]);
    Flink = a1[3].TimerListEntry.Flink;
    if ( Flink->Blink != &a1[3].TimerListEntry )
    {
      goto LABEL_17;
    }
    v5 = a1[3].TimerListEntry.Blink;
    if ( v5->Flink != &a1[3].TimerListEntry )
    {
      goto LABEL_17;
    }
    v5->Flink = Flink;
    Flink->Blink = v5;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[75]);
    LOBYTE(a1[4].Dpc) &= ~1u;
  }
  if ( ((__int64)a1[4].Dpc & 2) != 0 && LOBYTE(a1[3].Processor)
    || KeCancelTimer(a1)
    || KeRemoveQueueDpcEx((PRKDPC)&a1[2].TimerListEntry, 0) )
  {
    v1 = 1;
  }
  if ( KeRemoveQueueApc((__int64)&a1[1].Header.WaitListHead) )
  {
    ++v1;
  }
  if ( (unsigned int)Feature_3372634426__private_IsEnabledDeviceUsage() )
  {
    KxAcquireSpinLock((PKSPIN_LOCK)&Blink[75]);
    v6 = a1[3].TimerListEntry.Flink;
    if ( v6->Blink == &a1[3].TimerListEntry )
    {
      v7 = a1[3].TimerListEntry.Blink;
      if ( v7->Flink == &a1[3].TimerListEntry )
      {
        v7->Flink = v6;
        v6->Blink = v7;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[75]);
        LOBYTE(a1[4].Dpc) &= ~1u;
        goto LABEL_19;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_19:
  result = v1;
  LOBYTE(a1[3].Processor) = 0;
  return result;
}
