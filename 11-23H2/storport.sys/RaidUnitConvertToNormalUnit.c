/*
 * XREFs of RaidUnitConvertToNormalUnit
 * Callers:
 *     RaUnitCancelStopDeviceIrp
 *     RaUnitStartDeviceIrp
 * Callees:
 *     RaidAdapterInsertUnit
 *     RaidAdapterRemoveZombieUnit
 */

void __fastcall RaidUnitConvertToNormalUnit(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 448) & 0x20) != 0 )
  {
    RaidAdapterRemoveZombieUnit(*(_QWORD *)(a1 + 24), a1);
    RaidAdapterInsertUnit(*(_QWORD *)(a1 + 24), (_QWORD *)a1);
  }
}
