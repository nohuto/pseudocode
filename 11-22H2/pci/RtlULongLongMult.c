/*
 * XREFs of RtlULongLongMult @ 0x1C0019F1C
 * Callers:
 *     PciBus_WaitTimeForBusSettle @ 0x1C00033D8 (PciBus_WaitTimeForBusSettle.c)
 *     PciGetRequirementsForVfs @ 0x1C000533C (PciGetRequirementsForVfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d

  v3 = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = ullMultiplicand * ullMultiplier;
  }
  else
  {
    *pullResult = -1LL;
    return -1073741675;
  }
  return v3;
}
