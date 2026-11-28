/*
 * XREFs of PciRcec_QueryRemove @ 0x1C007AAC0
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciRcec_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x100uLL);
  return PciBeginStateTransition(a3, 2LL);
}
