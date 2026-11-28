/*
 * XREFs of ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180021310 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180022914 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002427C (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18005C284 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18012D808 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18012E428 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 */

unsigned __int16 *__fastcall NextLiveSegment(const WCHAR *lpString, unsigned int *a2, unsigned int a3)
{
  LPCWSTR v5; // rbx
  WCHAR v6; // ax
  int v7; // edi
  int v8; // eax

  v5 = lpString;
  if ( lpString )
  {
    v6 = *lpString;
    while ( 1 )
    {
      v7 = 0;
      if ( v6 != 8 )
        goto LABEL_4;
      do
      {
        ++v5;
        ++v7;
      }
      while ( *v5 == 8 );
      if ( !v7 )
LABEL_4:
        v7 = 1;
      if ( v7 + *a2 >= a3 )
        return 0LL;
      v8 = lstrlenW(v5);
      *a2 += v7;
      v5 += v8 + 1;
      if ( v5 )
      {
        v6 = *v5;
        if ( *v5 == 8 )
          continue;
      }
      return (unsigned __int16 *)v5;
    }
  }
  return (unsigned __int16 *)v5;
}
