/*
 * XREFs of sub_180041F54 @ 0x180041F54
 * Callers:
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800432CC @ 0x1800432CC (sub_1800432CC.c)
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 *     sub_180043A3C @ 0x180043A3C (sub_180043A3C.c)
 *     sub_180043C98 @ 0x180043C98 (sub_180043C98.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180138344 @ 0x180138344 (sub_180138344.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_180041F54(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned int v10; // edi
  int v12; // eax
  __int64 v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = sub_180043690(8u, 0x130uLL);
  v15 = v6;
  v9 = v6;
  if ( !v6 )
  {
    v10 = -2147024882;
    sub_180013598((int)retaddr, 324, (int)"wil", -2147024882);
LABEL_3:
    sub_180138344(&v15);
    return v10;
  }
  v14 = 0LL;
  if ( (v6 & 3) != 0 )
    sub_18013A374(v7);
  v12 = sub_180043C98(&v14, a1, v8, v6 >> 2);
  v10 = v12;
  if ( v12 < 0 )
  {
    sub_180013598((int)retaddr, 327, (int)"wil", v12);
    sub_180043A3C(&v14);
    goto LABEL_3;
  }
  sub_1800432CC(v9, a2, &v14);
  v13 = *((_QWORD *)&v14 + 1);
  *a3 = v9;
  if ( v13 )
    sub_1800681C8();
  if ( (_QWORD)v14 )
    sub_1800681C8();
  return 0LL;
}
