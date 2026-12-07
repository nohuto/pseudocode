/*
 * XREFs of ApiSetGetUserHandedness
 * Callers:
 *     ?_Report@PalmTelemetry@@AEAAXK@Z
 *     ?_UploadTelemetryData@DeadzonePalmTelemetry@@AEAAXH@Z
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GetUserHandedness
 */

__int64 ApiSetGetUserHandedness()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( qword_1C028E2C8 && (int)qword_1C028E2C8() >= 0 )
  {
    return (unsigned int)GetUserHandedness();
  }
  return v0;
}
