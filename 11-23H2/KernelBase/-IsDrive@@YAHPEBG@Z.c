/*
 * XREFs of ?IsDrive@@YAHPEBG@Z @ 0x180023724
 * Callers:
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023068 (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800234F4 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180056F9C (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18005BD98 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BEB4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDrive(wint_t *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = iswalpha(*a1);
  v3 = 0;
  if ( v2 && a1[1] == 58 || *a1 && a1[1] == 124 )
    return 1;
  return v3;
}
