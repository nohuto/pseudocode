/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1C00A3F90
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x1C027959C (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
