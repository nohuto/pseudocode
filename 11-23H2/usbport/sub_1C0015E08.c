/*
 * XREFs of sub_1C0015E08 @ 0x1C0015E08
 * Callers:
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C0015D9C @ 0x1C0015D9C (sub_1C0015D9C.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C001702C @ 0x1C001702C (sub_1C001702C.c)
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 *     sub_1C0026C60 @ 0x1C0026C60 (sub_1C0026C60.c)
 *     sub_1C0026D44 @ 0x1C0026D44 (sub_1C0026D44.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C0036410 @ 0x1C0036410 (sub_1C0036410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0015E08(int a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = -1073709056;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 3 )
            return (unsigned int)-1073738240;
          else
            return (unsigned int)-2147481600;
        }
        else
        {
          return (unsigned int)-2147481856;
        }
      }
      else
      {
        return (unsigned int)-1073737728;
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
