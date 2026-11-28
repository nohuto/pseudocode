/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C00B5280
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C026B010 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
