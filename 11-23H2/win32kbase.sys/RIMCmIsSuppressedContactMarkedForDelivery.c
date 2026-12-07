/*
 * XREFs of RIMCmIsSuppressedContactMarkedForDelivery
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimFinalizePointerFlags
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmIsSuppressedContactMarkedForDelivery(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 32) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 592);
  }
  return (*(_DWORD *)(a1 + 2444) >> 25) & 1;
}
