/*
 * XREFs of PpmCheckReportComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

char PpmCheckReportComplete()
{
  if ( PpmCheckCompleteHandler )
  {
    PpmCheckCompleteHandler(PpmPerfGlobalContext, PpmCheckTime);
  }
  return 1;
}
