/*
 * XREFs of ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180004334
 * Callers:
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x1800040B0 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x180004250 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18006CE18 (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18006CEF0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall LastLiveSegment(LPCWSTR lpString, unsigned int a2, int a3)
{
  const WCHAR *v5; // rax
  const WCHAR *v6; // rbx
  BOOL i; // edi
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  v5 = lpString;
  v6 = 0LL;
  i = 0;
  if ( a2 )
  {
    if ( !lpString || *lpString == 8 )
      goto LABEL_6;
    for ( i = 1; ; i = v6 == 0LL )
    {
      v6 = v5;
LABEL_6:
      v5 = NextLiveSegment(v5, &v9, a2);
      if ( !v5 )
        break;
    }
    if ( a3 && i )
      return 0LL;
  }
  return (unsigned __int16 *)v6;
}
