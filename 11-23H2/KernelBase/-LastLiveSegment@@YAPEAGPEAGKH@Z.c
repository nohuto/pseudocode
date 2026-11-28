/*
 * XREFs of ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18012E428
 * Callers:
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18005C284 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18012D664 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18012D808 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall LastLiveSegment(unsigned __int16 *lpString, unsigned int a2, int a3)
{
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rbx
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
  return v6;
}
