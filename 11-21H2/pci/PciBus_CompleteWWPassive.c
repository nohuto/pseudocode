/*
 * XREFs of PciBus_CompleteWWPassive @ 0x1C00185D4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0018690 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_WakeStateM @ 0x1C001A5E0 (PciBus_WakeStateM.c)
 */

__int64 __fastcall PciBus_CompleteWWPassive(__int64 a1)
{
  KIRQL v2; // di
  char v3; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v2 = KfRaiseIrql(2u);
    v3 = PciBus_PowerReference(a1, 3);
    KeLowerIrql(v2);
    if ( v3 )
    {
      PciBus_ConventionalWakeTriggered(a1);
      PciBus_PowerDereference((volatile signed __int32 *)a1, 3);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x40000uLL);
    }
  }
  return PciBus_WakeStateM(a1, 2LL);
}
