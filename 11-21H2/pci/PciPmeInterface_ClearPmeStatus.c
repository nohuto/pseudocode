/*
 * XREFs of PciPmeInterface_ClearPmeStatus @ 0x1C001D140
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C001C854 (PciAdjustPmeEnable.c)
 */

char __fastcall PciPmeInterface_ClearPmeStatus(__int64 a1)
{
  return PciAdjustPmeEnable(*(_QWORD *)(a1 + 64), 0, 1);
}
