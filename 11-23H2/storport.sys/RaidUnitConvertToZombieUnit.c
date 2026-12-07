/*
 * XREFs of RaidUnitConvertToZombieUnit
 * Callers:
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     RaidAdapterInsertZombieUnit
 *     RaidAdapterRemoveUnit
 */

void __fastcall RaidUnitConvertToZombieUnit(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 448) & 0x20) == 0 )
  {
    RaidAdapterRemoveUnit(*(_QWORD *)(a1 + 24), a1);
    RaidAdapterInsertZombieUnit(*(_QWORD *)(a1 + 24), a1);
  }
}
