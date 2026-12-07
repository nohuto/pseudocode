/*
 * XREFs of HUBSM_AddDsmEvent
 * Callers:
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBPDO_EvtDeviceReportedMissing
 *     HUBPDO_EvtDeviceResourceRequirementsQuery
 * Callees:
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBSM_AddDsmEvent(__int64 a1, int a2)
{
  return HUBSM_AddEvent(a1 + 504, a2);
}
