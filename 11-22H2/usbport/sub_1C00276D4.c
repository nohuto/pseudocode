/*
 * XREFs of sub_1C00276D4 @ 0x1C00276D4
 * Callers:
 *     sub_1C0019A14 @ 0x1C0019A14 (sub_1C0019A14.c)
 *     sub_1C0026E34 @ 0x1C0026E34 (sub_1C0026E34.c)
 *     sub_1C002DA50 @ 0x1C002DA50 (sub_1C002DA50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00276D4(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // eax
  int v9; // r8d

  v6 = 0;
  if ( a4 )
  {
    if ( a4 != 3 )
      return v6;
    if ( a3 == 2 )
    {
      v7 = 145;
      v8 = 125;
      goto LABEL_5;
    }
    v7 = 13;
  }
  else
  {
    if ( a3 == 2 )
    {
      v7 = 138;
      v8 = 118;
LABEL_5:
      if ( a5 != 1 )
        v7 = v8;
      return a2 + v7 + (a2 >> 4);
    }
    v7 = 9;
  }
  if ( !a3 )
    return 8 * (56 * (v7 + a2) / 6);
  v9 = a3 - 1;
  if ( !v9 )
    return 56 * (v7 + a2) / 6;
  if ( v9 == 1 )
    return a2 + v7 + (a2 >> 4);
  return v6;
}
