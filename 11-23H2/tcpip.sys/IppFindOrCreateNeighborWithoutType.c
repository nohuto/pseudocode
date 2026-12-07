/*
 * XREFs of IppFindOrCreateNeighborWithoutType
 * Callers:
 *     IppSendDirect
 * Callees:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutType(volatile signed __int32 *a1, _LIST_ENTRY *a2, char *a3)
{
  KIRQL v6; // di
  __int64 NeighborWithoutTypeAtDpc; // rbx

  v6 = KfRaiseIrql(2u);
  NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a1, a2, a3);
  KeLowerIrql(v6);
  return NeighborWithoutTypeAtDpc;
}
