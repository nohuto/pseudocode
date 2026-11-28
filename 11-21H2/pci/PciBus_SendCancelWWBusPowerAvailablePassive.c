/*
 * XREFs of PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0019B0C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_CancelWWPassive @ 0x1C00184D8 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C0019E18 (PciBus_SendWWPassive.c)
 */

void __fastcall PciBus_SendCancelWWBusPowerAvailablePassive(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rax

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 112) )
  {
    v3 = *(_QWORD *)(i + 728);
    if ( (v3 & 0x4000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFFBFFFFFFuLL);
      PciBus_CancelWWPassive(i);
      v3 = *(_QWORD *)(i + 728);
    }
    if ( (v3 & 0x8000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFF7FFFFFFuLL);
      PciBus_SendWWPassive((PVOID)i);
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
