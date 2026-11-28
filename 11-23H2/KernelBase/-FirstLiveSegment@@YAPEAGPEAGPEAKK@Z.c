/*
 * XREFs of ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002427C
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180021310 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180022914 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BF68 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18005C284 (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall FirstLiveSegment(unsigned __int16 *a1, unsigned int *a2, unsigned int a3)
{
  *a2 = 0;
  if ( !a1 || !a3 )
    return 0LL;
  if ( *a1 == 8 )
    return NextLiveSegment(a1, a2, a3);
  return a1;
}
