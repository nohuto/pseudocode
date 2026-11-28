/*
 * XREFs of PciPmeInterface_UpdateEnable @ 0x1C001D6D0
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C001CD34 (PciAdjustPmeEnable.c)
 */

char __fastcall PciPmeInterface_UpdateEnable(__int64 a1, char a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 1408), 0xFFFFFFFFFFFFF7FFuLL);
  return PciAdjustPmeEnable(v2, a2, 0);
}
