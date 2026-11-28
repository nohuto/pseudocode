/*
 * XREFs of ?CanonSegments@@YAXPEAGKH@Z @ 0x18005C284
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002427C (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18012E428 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 */

void __fastcall CanonSegments(unsigned __int16 *lpString, unsigned int a2, int a3)
{
  unsigned __int16 *LiveSegment; // rbx
  int v7; // esi
  int v8; // ebp
  unsigned __int16 *i; // rdi
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0;
  LiveSegment = 0LL;
  v7 = 1;
  v8 = 1;
  for ( i = FirstLiveSegment(lpString, &v10, a2); i; i = NextLiveSegment(i, &v10, a2) )
  {
    if ( *i == 46 )
    {
      if ( i[1] )
      {
        if ( *i != 46
          || i[1] != 46
          || i[2]
          || !LiveSegment
          || *LiveSegment == 46 && LiveSegment[1] == 46 && !LiveSegment[2]
          || v7 && a3 )
        {
          goto LABEL_3;
        }
        *LiveSegment = 8;
        LiveSegment = 0LL;
      }
      *i = 8;
    }
LABEL_3:
    if ( *i == 8 )
    {
      LiveSegment = LastLiveSegment(lpString, v10, a3);
    }
    else
    {
      if ( LiveSegment || (v7 = 1, !v8) )
        v7 = 0;
      LiveSegment = i;
      v8 = 0;
    }
  }
}
