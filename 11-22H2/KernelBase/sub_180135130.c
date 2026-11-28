/*
 * XREFs of sub_180135130 @ 0x180135130
 * Callers:
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 * Callees:
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 */

__int64 __fastcall sub_180135130(WCHAR *lpString, __int64 a2, int a3)
{
  int v4; // esi
  WCHAR v7; // cx
  LPCWSTR v8; // rdx
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // edx
  WCHAR *v14; // rbx
  int v15; // eax
  WCHAR v16; // cx

  v4 = 0;
  sub_1800238F0((_WORD *)a2);
  v7 = *lpString;
  v8 = lpString;
  if ( !*lpString )
    goto LABEL_19;
  do
  {
    v9 = v7 == 32;
    v10 = v4 + 1;
    v7 = *++v8;
    if ( !v9 )
      v10 = v4;
    v4 = v10;
  }
  while ( v7 );
  if ( v10 )
  {
    v11 = lstrlenW(lpString);
    v12 = sub_180022C04(a2, v11 + 1 + 2 * v4);
    if ( v12 >= 0 )
    {
      v13 = *(_DWORD *)(a2 + 144);
      v14 = *(WCHAR **)(a2 + 136);
      while ( 1 )
      {
        v16 = *lpString;
        if ( !*lpString )
          break;
        if ( (v16 == 35 || v16 == 63) && (a3 & 0x2000000) != 0 )
        {
          sub_180022D30(v14, v13, (__int64)lpString);
          v14 += lstrlenW(v14);
          break;
        }
        if ( v16 == 32 )
        {
          *(_DWORD *)v14 = 3276837;
          v14[2] = 48;
          v14 += 3;
          v15 = -3;
        }
        else
        {
          *v14++ = v16;
          v15 = -1;
        }
        ++lpString;
        v13 += v15;
      }
      *v14 = 0;
    }
  }
  else
  {
LABEL_19:
    sub_1800238F0((_WORD *)a2);
    return (unsigned int)sub_180022800(a2, lpString);
  }
  return (unsigned int)v12;
}
