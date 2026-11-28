/*
 * XREFs of PciRcec_CancelRemove @ 0x1C007AA30
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciRcec_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2LL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFFEFFuLL);
  return 0LL;
}
