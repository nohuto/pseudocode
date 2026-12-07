/*
 * XREFs of PciPmeInterface_GetInformation
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation
 */

char __fastcall PciPmeInterface_GetInformation(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64), a2, a3, a4);
}
