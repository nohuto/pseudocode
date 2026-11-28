/*
 * XREFs of ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002D838
 * Callers:
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002D3DC (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 * Callees:
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002D714 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7A0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18002E208 (-IsDotDot@@YAHPEBG@Z.c)
 */

void __fastcall CanonCombineSegs(struct _UrlParts *a1)
{
  unsigned __int16 *LiveSegment; // rax
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rsi
  unsigned int v5; // ebp
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  LiveSegment = LastLiveSegment(*((unsigned __int16 **)a1 + 4), *((_DWORD *)a1 + 10), *(_DWORD *)a1 & 0x200);
  v3 = (unsigned __int16 *)*((_QWORD *)a1 + 6);
  v4 = LiveSegment;
  v6 = 0;
  v5 = *((_DWORD *)a1 + 14);
  if ( v3 && *v3 != 8 )
    goto LABEL_4;
  while ( 1 )
  {
    v3 = NextLiveSegment(v3, &v6, v5);
    if ( !v3 )
      break;
LABEL_4:
    if ( !(unsigned int)IsDotDot(v3) )
      return;
    if ( v4 )
      *v4 = 8;
    *v3 = 8;
    v4 = LastLiveSegment(*((unsigned __int16 **)a1 + 4), *((_DWORD *)a1 + 10), *(_DWORD *)a1 & 0x200);
  }
}
