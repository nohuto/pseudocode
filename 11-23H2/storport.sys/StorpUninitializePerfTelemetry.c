/*
 * XREFs of StorpUninitializePerfTelemetry
 * Callers:
 *     StorpInitializePerfTelemetry
 *     StorpUnRegisterTraceLogging
 * Callees:
 *     <none>
 */

void StorpUninitializePerfTelemetry()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 'eTaR');
  }
  if ( *(&P + 1) )
  {
    ExFreePoolWithTag(*(&P + 1), 'eTaR');
  }
  if ( xmmword_1C00934F8 )
  {
    ExFreePoolWithTag(xmmword_1C00934F8, 'eTaR');
  }
  if ( *(&xmmword_1C00934F8 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1C00934F8 + 1), 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_1C0093510 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_1C0093510 + 1), 'eTaR');
  }
  if ( xmmword_1C0093520 )
  {
    ExFreePoolWithTag(xmmword_1C0093520, 'eTaR');
  }
  if ( *(&xmmword_1C0093520 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1C0093520 + 1), 'eTaR');
  }
  if ( xmmword_1C0093530 )
  {
    ExFreePoolWithTag(xmmword_1C0093530, 'eTaR');
  }
  if ( *((_QWORD *)&xmmword_1C0093540 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&xmmword_1C0093540 + 1), 'eTaR');
  }
  if ( xmmword_1C0093550 )
  {
    ExFreePoolWithTag(xmmword_1C0093550, 'eTaR');
  }
  if ( *(&xmmword_1C0093550 + 1) )
  {
    ExFreePoolWithTag(*(&xmmword_1C0093550 + 1), 'eTaR');
  }
  if ( xmmword_1C0093560 )
  {
    ExFreePoolWithTag(xmmword_1C0093560, 'eTaR');
  }
}
