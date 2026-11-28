/*
 * XREFs of sub_18008ADA8 @ 0x18008ADA8
 * Callers:
 *     sub_18002713C @ 0x18002713C (sub_18002713C.c)
 * Callees:
 *     sub_18008AE5C @ 0x18008AE5C (sub_18008AE5C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18012C7A4 @ 0x18012C7A4 (sub_18012C7A4.c)
 */

__int64 __fastcall sub_18008ADA8(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned int v7; // esi
  _BYTE v9[24]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v10; // [rsp+48h] [rbp-50h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h]

  v3 = a2;
  v5 = a3;
  v6 = sub_18008AE5C(v9, *(_QWORD *)(a1 + 8), a3, HIDWORD(a2));
  v7 = 0;
  v10 = *(_OWORD *)v6;
  v11 = *(_QWORD *)(v6 + 16);
  if ( qword_1803834F0 )
    qword_1803834F0(*(unsigned int *)(a1 + 24), v5, 1LL, *(_QWORD *)(a1 + 8), &v10);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
    sub_18012C7A4(*(unsigned int *)(a1 + 24), v5, (v3 >> 11) & 1);
  LOBYTE(v7) = (_DWORD)v11 == 0;
  return v7;
}
