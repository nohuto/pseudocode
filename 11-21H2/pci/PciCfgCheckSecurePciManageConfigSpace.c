/*
 * XREFs of PciCfgCheckSecurePciManageConfigSpace @ 0x1C0045DA8
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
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
