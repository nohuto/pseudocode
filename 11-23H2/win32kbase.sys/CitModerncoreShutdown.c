/*
 * XREFs of CitModerncoreShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 */

void CitModerncoreShutdown()
{
  if ( xmmword_1C028BD20 )
  {
    CitpLogoff(xmmword_1C028BD20);
  }
}
