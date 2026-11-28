/*
 * XREFs of ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800584B0
 * Callers:
 *     ParseURLA @ 0x180058420 (ParseURLA.c)
 *     UrlGetLocationA @ 0x18012F2B0 (UrlGetLocationA.c)
 *     UrlIsA @ 0x18012F470 (UrlIsA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x18002343C (-IsSafe@@YAHGG@Z.c)
 */

const char *__fastcall FindSchemeA(char *a1, unsigned int *a2)
{
  unsigned int *v2; // r11
  char v3; // al
  unsigned int v4; // r8d
  const char *v5; // r9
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
    if ( !IsSafe(v3, 5u) )
      return 0LL;
    v4 = v6 + 1;
    v3 = *(_BYTE *)(v7 + 1);
  }
  return 0LL;
}
