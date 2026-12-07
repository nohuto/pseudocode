/*
 * XREFs of IommupHvSetRootFaultReportingReady
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IommupHvSetRootFaultReportingReady()
{
  return ((__int64 (*)(void))qword_140C62748)();
}
