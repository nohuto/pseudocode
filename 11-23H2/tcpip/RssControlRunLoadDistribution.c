/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C00C0CC0
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C0276010 (RssRunLoadDistribution.c)
 */

__int64 __fastcall RssControlRunLoadDistribution(ULONG a1)
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution(a1);
  return result;
}
