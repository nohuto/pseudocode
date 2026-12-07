/*
 * XREFs of KsGateTurnInputOff
 * Callers:
 *     USBCaptureCreatePin
 *     USBCaptureStateChangePin
 *     USBMidiOutCreateBulkUrbs
 *     USBType1BuildIsochUrbRequest
 * Callees:
 *     <none>
 */

void __stdcall KsGateTurnInputOff(PKSGATE Gate)
{
  for ( ; Gate; Gate = Gate->NextGate )
  {
    if ( _InterlockedExchangeAdd(&Gate->Count, 0xFFFFFFFF) != 1 )
    {
      break;
    }
  }
}
