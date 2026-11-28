/*
 * XREFs of PciDevice_CancelStop @ 0x1C006A600
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0053280 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3);
  return 0LL;
}
