/*
 * XREFs of PciBus_CompleteWWPassive @ 0x1C00179F8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C880 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0017AB4 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_WakeStateM @ 0x1C0019A90 (PciBus_WakeStateM.c)
 */

__int64 __fastcall PciBus_CompleteWWPassive(__int64 a1)
{
  KIRQL v2; // di
  __int64 v3; // r8
  char v4; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v2 = KfRaiseIrql(2u);
    v4 = PciBus_PowerReference(a1, 3, v3);
    KeLowerIrql(v2);
    if ( v4 )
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
