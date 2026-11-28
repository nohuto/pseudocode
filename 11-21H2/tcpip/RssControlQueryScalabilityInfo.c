/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1C00AB580
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x1C026E100 (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
