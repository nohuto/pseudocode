/*
 * XREFs of KsGateTurnInputOn
 * Callers:
 *     USBMidiOutCompleteCallback
 *     USBType1AsyncEndpointPollCallback
 * Callees:
 *     <none>
 */

void __stdcall KsGateTurnInputOn(PKSGATE Gate)
{
  while ( Gate && _InterlockedIncrement(&Gate->Count) == 1 )
  {
    Gate = Gate->NextGate;
  }
}
