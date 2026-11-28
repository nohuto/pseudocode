/*
 * XREFs of PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0018FDC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C880 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_CancelWWPassive @ 0x1C00178FC (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C00192E4 (PciBus_SendWWPassive.c)
 */

void __fastcall PciBus_SendCancelWWBusPowerAvailablePassive(__int64 a1)
{
  __int64 i; // rbx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_DWORD *)(i + 728) & 0x4000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFFBFFFFFFuLL);
      PciBus_CancelWWPassive(i);
    }
    if ( (*(_DWORD *)(i + 728) & 0x8000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFF7FFFFFFuLL);
      PciBus_SendWWPassive((PVOID)i);
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
