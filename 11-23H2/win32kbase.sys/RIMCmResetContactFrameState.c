/*
 * XREFs of RIMCmResetContactFrameState
 * Callers:
 *     rimProcessPointerDeviceContact
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void *__fastcall RIMCmResetContactFrameState(_DWORD *a1)
{
  if ( (a1[8] & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 531);
  }
  a1[591] &= 0xFFFFFFF8;
  return memset(a1 + 592, 0, 0xF0uLL);
}
