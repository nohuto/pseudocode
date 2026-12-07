/*
 * XREFs of PfpPowerActionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PfpPowerActionDpcRoutine(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // ebx
  PVOID v5; // rdi
  int v6; // eax

  v4 = DeferredContext[40];
  v5 = DeferredContext;
  KxAcquireSpinLock(&qword_140C650D8);
  v6 = *((_DWORD *)v5 + 41);
  if ( v4 )
  {
    if ( dword_140C650E0 == v6 && qword_140C650C8 )
    {
      *((_QWORD *)v5 + 16) = 0LL;
      *((_QWORD *)v5 + 18) = PfpServiceMainThreadUnboost;
      *((_QWORD *)v5 + 19) = v5;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v5 + 4, DelayedWorkQueue);
      v5 = 0LL;
    }
  }
  else if ( dword_140C650E4 == v6 )
  {
    _InterlockedAnd(&dword_140D0C394, 0xFFFFFFFE);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C650D8);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
}
