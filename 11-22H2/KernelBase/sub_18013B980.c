/*
 * XREFs of sub_18013B980 @ 0x18013B980
 * Callers:
 *     sub_18013B8D8 @ 0x18013B8D8 (sub_18013B8D8.c)
 * Callees:
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 *     sub_18013B764 @ 0x18013B764 (sub_18013B764.c)
 *     sub_18013C384 @ 0x18013C384 (sub_18013C384.c)
 */

__int64 __fastcall sub_18013B980(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v11; // rsi
  char *i; // rdi
  _DWORD *v13; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (__int64)(a3[1] - *a3) >> 2 )
    sub_180138884(retaddr, 217LL, (__int64)"mincore\\ioringlib\\src\\um_ioring.cpp", a4);
  v6 = a2[1];
  v7 = (__int64)(a3[2] - *a3) >> 2;
  if ( v6 > v7 )
  {
    v8 = a2[1];
    v9 = 7 * (v7 >> 2) + 8;
    if ( v9 >= v6 )
      v8 = v9;
    if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
      v8 = 0x1FFFFFFFFFFFFFFFLL;
    if ( v6 > v8 || !(unsigned __int8)sub_18013C384(a3) )
      return 2147942414LL;
  }
  v11 = *a2 + 16 * v6;
  for ( i = (char *)(*a2 + 8LL); i - 8 != (char *)v11; i += 16 )
  {
    v13 = (_DWORD *)a3[1];
    if ( v13 == (_DWORD *)a3[2] )
    {
      sub_18013B764(a3, i);
    }
    else
    {
      *v13 = *(_DWORD *)i;
      a3[1] += 4LL;
    }
  }
  return 0LL;
}
