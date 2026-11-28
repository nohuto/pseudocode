/*
 * XREFs of ?_GetHexEscape@@YAXPEBGPEAPEBGPEAH@Z @ 0x180369240
 * Callers:
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1803692FC (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _GetHexEscape(unsigned __int16 *a1, unsigned __int16 **a2, int *a3)
{
  int v3; // r9d
  int v4; // r10d
  unsigned int v5; // r11d
  unsigned __int16 v6; // ax

  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *a1;
    if ( v5 - 48 > 9 )
      break;
    v3 = v5 + 16 * (v3 - 3);
LABEL_8:
    ++a1;
    if ( ++v4 >= 2 )
      goto LABEL_9;
  }
  v6 = v5 - 32;
  if ( v5 < 0x61 )
    v6 = *a1;
  if ( (unsigned int)v6 - 65 <= 5 )
  {
    v3 = v6 + 16 * v3 - 55;
    goto LABEL_8;
  }
LABEL_9:
  *a2 = a1;
  *a3 = v3;
}
