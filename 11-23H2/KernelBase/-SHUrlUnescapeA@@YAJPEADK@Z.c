/*
 * XREFs of ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18005B750
 * Callers:
 *     UrlUnescapeA @ 0x18005B620 (UrlUnescapeA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x18002343C (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x18005C340 (-HexToWord@@YAGG@Z.c)
 */

__int64 __fastcall SHUrlUnescapeA(char *a1, int a2)
{
  char *v3; // r8
  char *v4; // rax
  unsigned int v5; // r11d
  char v6; // r9
  char *v7; // r10
  unsigned __int16 v9; // dx
  __int64 v10; // r8
  char v11; // al
  __int64 v12; // r8
  char v13; // r9
  signed __int64 v14; // r8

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
      v14 = v3 - v4;
      do
      {
        *v4++ = v6;
        v6 = v4[v14];
      }
      while ( v6 );
      break;
    }
    if ( v6 == 37 && IsSafe(v3[1], 2u) && IsSafe(v3[2], v9) )
    {
      HexToWord(v3[2]);
      v11 = HexToWord(*(char *)(v10 + 1));
      v6 = 16 * v11 + v13;
      if ( !v6 )
      {
        v5 = -2147024809;
        v4 = v7;
        break;
      }
      v3 = (char *)(v12 + 3);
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
