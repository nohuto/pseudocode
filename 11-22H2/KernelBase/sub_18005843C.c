/*
 * XREFs of sub_18005843C @ 0x18005843C
 * Callers:
 *     UrlApplySchemeA @ 0x18005B2A0 (UrlApplySchemeA.c)
 *     UrlGetPartA @ 0x18005C490 (UrlGetPartA.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 *     PathCreateFromUrlA @ 0x180135DC0 (PathCreateFromUrlA.c)
 *     UrlCompareA @ 0x180136080 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x1801363A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180136500 (UrlEscapeA.c)
 *     UrlIsA @ 0x180136B80 (UrlIsA.c)
 * Callees:
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 */

__int64 __fastcall sub_18005843C(__int64 a1, const CHAR *a2)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( a2 )
  {
    v5 = lstrlenA(a2);
    v4 = sub_180022C04(a1, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, a2, v5, *(LPWSTR *)(a1 + 136), *(_DWORD *)(a1 + 144));
      v7 = *(_DWORD *)(a1 + 144);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*(_QWORD *)(a1 + 136) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
