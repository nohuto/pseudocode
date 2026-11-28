/*
 * XREFs of PciRcec_QueryStop @ 0x1C0074EB0
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciRcec_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x800uLL);
  return PciBeginStateTransition(a3, 3);
}
