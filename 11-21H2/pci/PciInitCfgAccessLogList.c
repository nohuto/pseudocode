/*
 * XREFs of PciInitCfgAccessLogList @ 0x1C0046258
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 *PciInitCfgAccessLogList()
{
  __int64 *result; // rax

  KeInitializeSpinLock(&PciCfgAccessLogListLock);
  result = &PciCfgAccessLogListHead;
  qword_1C003B908 = (__int64)&PciCfgAccessLogListHead;
  PciCfgAccessLogListHead = (__int64)&PciCfgAccessLogListHead;
  return result;
}
