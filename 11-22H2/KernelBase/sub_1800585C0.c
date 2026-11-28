/*
 * XREFs of sub_1800585C0 @ 0x1800585C0
 * Callers:
 *     ParseURLA @ 0x180058530 (ParseURLA.c)
 *     UrlGetLocationA @ 0x1801369C0 (UrlGetLocationA.c)
 *     UrlIsA @ 0x180136B80 (UrlIsA.c)
 * Callees:
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 */

_BYTE *__fastcall sub_1800585C0(_BYTE *a1, unsigned int *a2)
{
  unsigned int *v2; // r11
  char v3; // al
  unsigned int v4; // r8d
  _BYTE *v5; // r9
  int v6; // r8d
  __int64 v7; // r10

  *a2 = 0;
  v2 = a2;
  v3 = *a1;
  v4 = 0;
  v5 = a1;
  while ( v3 )
  {
    if ( v3 == 58 )
    {
      if ( v4 > 1 )
      {
        *v2 = v4;
        return v5;
      }
      return 0LL;
    }
    if ( !sub_18002343C(v3, 5u) )
      return 0LL;
    v4 = v6 + 1;
    v3 = *(_BYTE *)(v7 + 1);
  }
  return 0LL;
}
