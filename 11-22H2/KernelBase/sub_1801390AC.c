/*
 * XREFs of sub_1801390AC @ 0x1801390AC
 * Callers:
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180043598 @ 0x180043598 (sub_180043598.c)
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013861C @ 0x18013861C (sub_18013861C.c)
 *     sub_180139EC4 @ 0x180139EC4 (sub_180139EC4.c)
 */

char __fastcall sub_1801390AC(_RTL_SRWLOCK *a1, int a2, __int64 a3)
{
  _BYTE *v4; // rdi
  _BYTE *v7; // rsi
  void *v8; // rbx
  _QWORD *v9; // r14
  char v10; // di
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C0h]
  _QWORD *v15; // [rsp+48h] [rbp-B8h]
  void *v16; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = v19;
  v13 = v19;
  v7 = v19;
  v8 = 0LL;
  v14 = v19;
  v17 = 0LL;
  v9 = v20;
  v15 = v20;
  v16 = 0LL;
  if ( !(unsigned __int8)sub_180139EC4(a3, &v17, v19, 256LL) )
  {
    if ( !sub_180043598(&v13, v17)
      || (v4 = v13, v9 = v15, !(unsigned __int8)sub_180139EC4(a3, &v17, v13, (char *)v15 - v13)) )
    {
      sub_18013861C((__int64)&v13);
      return 0;
    }
    v8 = v16;
    v7 = v14;
  }
  if ( &v4[v17] <= (_BYTE *)v9 )
    v7 = &v4[v17];
  sub_180041F1C(&SRWLock, a1);
  v18 = a2;
  v10 = sub_180073DC4((__int64)&a1[17], (int)&v18, 4LL, (int)v4, v7 - v4, 1);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  if ( v8 )
    sub_18008A718(v8);
  return v10;
}
