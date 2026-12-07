/*
 * XREFs of KiIntSteerEtwEventEnabled
 * Callers:
 *     KiIntSteerLogState
 *     KiIntSteerLogStatus
 * Callees:
 *     EtwEventEnabled
 */

BOOLEAN __fastcall KiIntSteerEtwEventEnabled(PCEVENT_DESCRIPTOR EventDescriptor)
{
  if ( KiIntSteerEtwHandle )
  {
    return EtwEventEnabled(KiIntSteerEtwHandle, EventDescriptor);
  }
  else
  {
    return 0;
  }
}
