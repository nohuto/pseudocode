/*
 * XREFs of sub_180009920 @ 0x180009920
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180009920(_DWORD *a1, unsigned int a2)
{
  __int64 v2; // r9
  unsigned int v3; // ecx
  int v4; // eax

  if ( a2 >= 0xC && *a1 == 943935316 && a1[1] <= a2 )
  {
    v2 = (unsigned int)a1[2];
    if ( a1[1] == 8 * v2 + 12 && (unsigned int)(v2 - 1) <= 0x1FFF )
    {
      v3 = a1[4];
      if ( (v3 & 3) == 0 )
      {
        v4 = 0;
        if ( v3 <= a2 )
        {
          while ( !v4 || v3 > (unsigned int)v2 )
          {
            if ( ++v4 >= (unsigned int)v2 )
              return 0LL;
          }
        }
      }
    }
  }
  return 2147958101LL;
}
