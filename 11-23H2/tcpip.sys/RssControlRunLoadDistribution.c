/*
 * XREFs of RssControlRunLoadDistribution
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution
 */

void __fastcall RssControlRunLoadDistribution(ULONG a1, char a2)
{
  if ( RssPagesLocked )
  {
    RssRunLoadDistribution(a1, a2);
  }
}
