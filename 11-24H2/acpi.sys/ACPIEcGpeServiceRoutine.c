/*
 * XREFs of ACPIEcGpeServiceRoutine
 * Callers:
 *     <none>
 * Callees:
 *     AcpiEcCommonDpcHandler
 */

char __fastcall ACPIEcGpeServiceRoutine(__int64 a1, __int64 a2)
{
  AcpiEcCommonDpcHandler(a2);
  return 1;
}
