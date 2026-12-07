/*
 * XREFs of BreakPoint
 * Callers:
 *     <none>
 * Callees:
 *     AMLIDebugger
 *     ConPrintf
 */

__int64 BreakPoint()
{
  ConPrintf("\nHit a code breakpoint.\n");
  AMLIDebugger();
  return 0LL;
}
