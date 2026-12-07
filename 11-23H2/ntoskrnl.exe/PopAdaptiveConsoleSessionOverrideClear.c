/*
 * XREFs of PopAdaptiveConsoleSessionOverrideClear
 * Callers:
 *     PopAdaptiveGetConsoleSessionState
 *     PopAdaptiveWnfCallback
 * Callees:
 *     PopDiagTraceAdaptiveOverrideClear
 */

void __fastcall PopAdaptiveConsoleSessionOverrideClear(int a1, int a2)
{
  if ( byte_140C39DE0[24 * a1] )
  {
    if ( a1 == 1 )
    {
      if ( a2 != 1 )
      {
        return;
      }
      PopAdaptiveBootContext = 0;
    }
    byte_140C39DE0[24 * a1] = 0;
    PopDiagTraceAdaptiveOverrideClear();
  }
}
