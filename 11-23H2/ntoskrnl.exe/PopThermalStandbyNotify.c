/*
 * XREFs of PopThermalStandbyNotify
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopThermalCsExit
 *     PopThermalZoneRemove
 * Callees:
 *     PopDiagTraceEventNoPayload
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopThermalStandbyNotify(char a1)
{
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    Buffer = 1;
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_THERMAL_STANDBY_NOTIFICATION);
  }
  else
  {
    Buffer = 0;
  }
  return ZwUpdateWnfStateData(&WNF_PO_THERMAL_STANDBY, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
