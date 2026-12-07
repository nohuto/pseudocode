/*
 * XREFs of EtwpAdjustTraceBuffers
 * Callers:
 *     <none>
 * Callees:
 *     EtwpAdjustSiloTraceBuffers
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     PspGetNextSilo
 *     RtlpInterlockedPopEntrySList
 */

void EtwpAdjustTraceBuffers()
{
  __int64 *v0; // rcx
  __int64 *NextSilo; // rax
  __int64 *v2; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  struct _LIST_ENTRY *Blink; // rsi
  __int64 v5; // rcx
  PSLIST_ENTRY v6; // rax
  PSLIST_ENTRY v7; // rax

  if ( EtwpHostSiloState && !*(_DWORD *)(EtwpHostSiloState + 4068) )
  {
    EtwpAdjustSiloTraceBuffers(EtwpHostSiloState);
    v0 = 0LL;
    while ( 1 )
    {
      NextSilo = PspGetNextSilo(v0, 1);
      v2 = NextSilo;
      if ( !NextSilo )
      {
        break;
      }
      CurrentThread = KeGetCurrentThread();
      Blink = CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
      CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)NextSilo;
      v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
      if ( v5 && !*(_DWORD *)(v5 + 4068) )
      {
        EtwpAdjustSiloTraceBuffers(v5);
      }
      v0 = v2;
      KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
    }
    if ( dword_140C6B4B4 > 2 * (int)KeNumberProcessors_0 * dword_140C6B4B0 )
    {
      do
      {
        v6 = RtlpInterlockedPopEntrySList(&EtwpStackLookAsideList);
        if ( !v6 )
        {
          break;
        }
        ExFreePoolWithTag(v6, 0);
      }
      while ( _InterlockedDecrement(&dword_140C6B4B4) > 2 * (int)KeNumberProcessors_0 * dword_140C6B4B0 );
    }
    if ( dword_140C6B4D4 > 2 * (int)KeNumberProcessors_0 * dword_140C6B4D0 )
    {
      do
      {
        v7 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
        if ( !v7 )
        {
          break;
        }
        ExFreePoolWithTag(v7, 0);
      }
      while ( _InterlockedDecrement(&dword_140C6B4D4) > 2 * (int)KeNumberProcessors_0 * dword_140C6B4D0 );
    }
    _InterlockedExchange(&EtwpBufferAdjustmentActive, 0);
  }
}
