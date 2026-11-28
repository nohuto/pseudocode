/*
 * XREFs of sub_1800829BC @ 0x1800829BC
 * Callers:
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 *     sub_180043A3C @ 0x180043A3C (sub_180043A3C.c)
 *     sub_180043C98 @ 0x180043C98 (sub_180043C98.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180138344 @ 0x180138344 (sub_180138344.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800829BC(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)sub_180043690(8u, 0x78uLL);
  v16 = v6;
  v9 = (_QWORD *)v6;
  if ( v6 )
  {
    v15 = 0LL;
    if ( (v6 & 3) != 0 )
      sub_18013A374(v7);
    v10 = sub_180043C98((__int64)&v15, a1, v8, v6 >> 2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      v9[1] = *a2;
      v12 = v15;
      *a2 = 0LL;
      v9[2] = v12;
      v13 = *((_QWORD *)&v15 + 1);
      v15 = 0uLL;
      v9[3] = v13;
      memset(v9 + 4, 0, 0x58uLL);
      *((_WORD *)v9 + 16) = 88;
      *((_DWORD *)v9 + 9) = 1;
      memset(v9 + 5, 0, 0x50uLL);
      result = 0LL;
      *a3 = v9;
      return result;
    }
    sub_180013598((int)retaddr, 327, (int)"wil", v10);
    sub_180043A3C(&v15);
  }
  else
  {
    v11 = -2147024882;
    sub_180013598((int)retaddr, 324, (int)"wil", -2147024882);
  }
  sub_180138344(&v16);
  return v11;
}
