/*
 * XREFs of sub_1800620F8 @ 0x1800620F8
 * Callers:
 *     sub_180061F10 @ 0x180061F10 (sub_180061F10.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     sub_180062190 @ 0x180062190 (sub_180062190.c)
 */

__int64 __fastcall sub_1800620F8(WCHAR *lpString1, __int64 a2, BOOL *a3)
{
  BOOL v5; // ebx
  int v6; // edi
  _WORD *v7; // r11
  int v9; // edx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = sub_180027FE4(lpString1, 0x3FFFFFFFLL, v10);
  if ( v6 < 0 )
  {
    v9 = 47;
LABEL_8:
    sub_180015C60((int)retaddr, v9, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v6);
    return (unsigned int)v6;
  }
  v6 = sub_180027FE4(v7, 0x3FFFFFFFLL, &v12);
  if ( v6 < 0 )
  {
    v9 = 48;
    goto LABEL_8;
  }
  if ( LODWORD(v10[0]) >= (unsigned int)v12 )
    v5 = sub_180062190(lpString1) == 0;
  *a3 = v5;
  return 0LL;
}
