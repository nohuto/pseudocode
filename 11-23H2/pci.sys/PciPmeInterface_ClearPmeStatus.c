/*
 * XREFs of PciPmeInterface_ClearPmeStatus
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable
 */

char __fastcall PciPmeInterface_ClearPmeStatus(__int64 a1)
{
  return PciAdjustPmeEnable(*(_QWORD *)(a1 + 64), 0, 1);
}
