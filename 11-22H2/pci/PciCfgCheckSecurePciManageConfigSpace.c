/*
 * XREFs of PciCfgCheckSecurePciManageConfigSpace @ 0x1C005C5B8
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciCfgCheckSecurePciManageConfigSpace()
{
  __int64 result; // rax

  result = VslGetSecurePciEnabled();
  PciCfgManagedBySecurePci = (_BYTE)result != 0;
  return result;
}
