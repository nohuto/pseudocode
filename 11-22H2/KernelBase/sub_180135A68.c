/*
 * XREFs of sub_180135A68 @ 0x180135A68
 * Callers:
 *     UrlGetLocationA @ 0x1801369C0 (UrlGetLocationA.c)
 *     UrlIsA @ 0x180136B80 (UrlIsA.c)
 * Callees:
 *     sub_180058980 @ 0x180058980 (sub_180058980.c)
 */

__int64 __fastcall sub_180135A68(char *a1, int a2, _DWORD *a3)
{
  unsigned __int16 **v4; // rsi
  __int64 v7; // rdi

  v4 = &off_180229F00;
  v7 = 0LL;
  while ( (unsigned int)sub_180058980(a1, *v4, a2) )
  {
    v7 = (unsigned int)(v7 + 1);
    v4 += 3;
    if ( (unsigned int)v7 >= 0x18 )
    {
      if ( a3 )
        *a3 = 0;
      return 0LL;
    }
  }
  if ( a3 )
    *a3 = (&off_180229F00)[3 * v7 + 1];
  return *((unsigned int *)&off_180229F00 + 6 * v7 + 2);
}
