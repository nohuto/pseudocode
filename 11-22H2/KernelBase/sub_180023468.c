/*
 * XREFs of sub_180023468 @ 0x180023468
 * Callers:
 *     ParseURLW @ 0x180020F20 (ParseURLW.c)
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     sub_1800231F4 @ 0x1800231F4 (sub_1800231F4.c)
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 *     UrlGetLocationW @ 0x180089A10 (UrlGetLocationW.c)
 *     UrlFixupW @ 0x180136670 (UrlFixupW.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall sub_180023468(__int16 *a1, unsigned int *a2, int a3)
{
  __int16 v3; // ax
  unsigned int v4; // r9d
  __int16 *v6; // r10
  unsigned __int16 v7; // dx
  int v8; // eax

  v3 = *a1;
  *a2 = 0;
  v4 = 0;
  v6 = a1;
  while ( v3 )
  {
    if ( v3 == 58 || a3 && v3 == 59 )
    {
      if ( v4 > 1 )
      {
        *a2 = v4;
        return a1;
      }
      return 0LL;
    }
    if ( (v3 & 0xFF80) != 0 )
      return 0LL;
    v7 = (char)v3;
    if ( (unsigned __int16)((char)v3 - 32) > 0x5Fu || (v8 = 1, (word_1802CBBA0[v7 - 32] & 5) == 0) )
      v8 = 0;
    if ( !v8 )
      return 0LL;
    ++v6;
    ++v4;
    v3 = *v6;
  }
  return 0LL;
}
