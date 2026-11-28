/*
 * XREFs of sub_1800E8730 @ 0x1800E8730
 * Callers:
 *     sub_1800EDC48 @ 0x1800EDC48 (sub_1800EDC48.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 *     sub_1800EDA88 @ 0x1800EDA88 (sub_1800EDA88.c)
 */

__int64 __fastcall sub_1800E8730(_QWORD *a1, char *a2, char *a3, _QWORD *a4)
{
  char *v6; // rdi
  __int64 v8; // rbx
  unsigned int v9; // r8d
  __int64 v10; // rax
  _BYTE *v11; // rdx
  char v12; // cl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  if ( a2 != a3
    && (v8 = a3 - a2, (unsigned __int64)(a3 - a2) >= 5)
    && (v9 = *(_DWORD *)a2,
        (*(_DWORD *)a2 & 0x3F | ((v9 & 0x3F00 | ((v9 & 0x3F0000 | (unsigned __int64)((v9 >> 2) & 0xFC00000)) >> 2)) >> 2)) == v8)
    && (v9 & 0xC0C0C0C0) == 0x80408040 )
  {
    v10 = sub_1800EDA88(v8 + 1);
    if ( v10 )
    {
      v11 = (_BYTE *)v10;
      do
      {
        v12 = *v6++;
        *v11++ = v12;
      }
      while ( v6 != a3 );
      *v11 = 0;
      *(_BYTE *)(v10 + v8) = 0;
    }
    v15 = v10;
    sub_1800EAF10(a1, &v15);
    sub_1800EACFC(&v15);
    if ( *a1 )
    {
      *a4 = v8;
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    sub_180013598((int)retaddr, 160, (int)"FC\\tip\\tson.h", -2147024809);
    return 2147942487LL;
  }
}
