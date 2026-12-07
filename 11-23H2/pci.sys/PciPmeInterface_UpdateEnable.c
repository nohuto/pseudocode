/*
 * XREFs of PciPmeInterface_UpdateEnable
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable
 */

char __fastcall PciPmeInterface_UpdateEnable(__int64 a1, char a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 1408), 0xFFFFFFFFFFFFF7FFuLL);
  return PciAdjustPmeEnable(v2, a2, 0);
}
