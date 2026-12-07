/*
 * XREFs of RaidQueueWaitCheckDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterCheckWaitTimeout
 */

void __fastcall RaidQueueWaitCheckDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _DWORD *v4; // rcx

  v4 = (_DWORD *)DeferredContext[8];
  if ( v4 && *v4 == 1094997074 && v4[22] != 5 )
  {
    RaidAdapterCheckWaitTimeout((__int64)v4);
  }
}
