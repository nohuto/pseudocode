/*
 * XREFs of KeGetDynamicTickDisableReason
 * Callers:
 *     EtwpClockSourceRunDown
 *     PopDiagTraceDynamicTickStatusRundown
 * Callees:
 *     <none>
 */

char KeGetDynamicTickDisableReason()
{
  return KiDynamicTickDisableReason;
}
