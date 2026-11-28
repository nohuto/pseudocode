/*
 * XREFs of sub_1800ECDEC @ 0x1800ECDEC
 * Callers:
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800EA3DC @ 0x1800EA3DC (sub_1800EA3DC.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 */

BOOLEAN __fastcall sub_1800ECDEC(_BYTE *a1, __int64 a2, _QWORD *a3)
{
  BOOLEAN result; // al
  int v5; // r9d
  _BYTE *v6; // r10
  int v7; // eax
  void *v8; // rax
  void *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  result = sub_1800E6030(a1, (unsigned __int64 *)&v11);
  if ( result )
  {
    v11 = 0LL;
    v7 = sub_1800EA3DC(v6, (__int64)&v11, v5);
    if ( v7 >= 0 )
    {
      v8 = v11;
      v11 = 0LL;
      v9[0] = v8;
      sub_1800EAF10(&v11, a3);
      sub_1800EAF10(a3, v9);
      sub_1800EACFC(v9);
    }
    else
    {
      sub_180015C60((int)retaddr, 97, (int)"FC\\fc_reporting.h", v7);
    }
    return sub_1800EACFC(&v11);
  }
  return result;
}
