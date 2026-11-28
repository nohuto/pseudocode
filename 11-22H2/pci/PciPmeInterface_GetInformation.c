/*
 * XREFs of PciPmeInterface_GetInformation @ 0x1C000CF10
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation @ 0x1C000CF2C (PciGetPmeInformation.c)
 */

__int64 __fastcall PciPmeInterface_GetInformation(__int64 a1)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64));
}
