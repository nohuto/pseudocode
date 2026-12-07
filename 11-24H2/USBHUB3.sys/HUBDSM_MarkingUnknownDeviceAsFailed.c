/*
 * XREFs of HUBDSM_MarkingUnknownDeviceAsFailed
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_ReportDeviceFailure
 */

__int64 __fastcall HUBDSM_MarkingUnknownDeviceAsFailed(__int64 a1)
{
  HUBPDO_ReportDeviceFailure(*(__int64 **)(a1 + 960));
  return 4077LL;
}
