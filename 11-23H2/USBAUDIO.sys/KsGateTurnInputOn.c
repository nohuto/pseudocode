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
  for ( ; Gate; Gate = Gate->NextGate )
  {
    if ( _InterlockedIncrement(&Gate->Count) != 1 )
    {
      break;
    }
  }
}
