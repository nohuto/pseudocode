/*
 * XREFs of sub_18005B860 @ 0x18005B860
 * Callers:
 *     UrlUnescapeA @ 0x18005B730 (UrlUnescapeA.c)
 * Callees:
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 *     sub_18005C450 @ 0x18005C450 (sub_18005C450.c)
 */

__int64 __fastcall sub_18005B860(char *a1, int a2)
{
  char *v3; // r8
  char *v4; // rax
  unsigned int v5; // r11d
  char v6; // r9
  char *v7; // r10
  unsigned __int16 v9; // dx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  char v13; // al
  __int64 v14; // r8
  char v15; // r9
  __int64 v16; // r8

  v3 = a1;
  v4 = a1;
  v5 = 0;
  while ( 1 )
  {
    v6 = *v3;
    v7 = v4;
    if ( !*v3 )
      break;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v16 = v3 - v4;
      do
      {
        *v4++ = v6;
        v6 = v4[v16];
      }
      while ( v6 );
      break;
    }
    if ( v6 == 37 && sub_18002343C(v3[1], 2u) && sub_18002343C(v3[2], v9) )
    {
      sub_18005C450((unsigned int)v3[2], v10);
      v13 = sub_18005C450((unsigned int)*(char *)(v11 + 1), v12);
      v6 = 16 * v13 + v15;
      if ( !v6 )
      {
        v5 = -2147024809;
        v4 = v7;
        break;
      }
      v3 = (char *)(v14 + 3);
    }
    else
    {
      ++v3;
    }
    *v7 = v6;
    v4 = v7 + 1;
  }
  *v4 = 0;
  return v5;
}
