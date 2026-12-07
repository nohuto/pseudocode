/*
 * XREFs of RaUnitCreateIrp
 * Callers:
 *     RaDriverCloseIrp
 *     RaDriverCreateIrp
 * Callees:
 *     RaidHandleCreateCloseIrp
 */

__int64 __fastcall RaUnitCreateIrp(__int64 a1, _IRP *a2)
{
  return RaidHandleCreateCloseIrp(*(_DWORD *)(a1 + 48), a2);
}
