/*
 * XREFs of sub_180139EC4 @ 0x180139EC4
 * Callers:
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180138644 @ 0x180138644 (sub_180138644.c)
 */

bool sub_180139EC4(__int64 a1, unsigned __int64 *a2, __int64 a3, ...)
{
  unsigned __int64 v3; // r9
  unsigned __int16 *v6; // r14
  unsigned __int8 *v7; // rdx
  _QWORD v9[5]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  __int64 v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-11h] BYREF
  char v13; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v14; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v3 = v14;
  v11 = a3;
  v10 = a3;
  *a2 = 36LL;
  v6 = (unsigned __int16 *)&v13;
  v12 = a3 + v3;
  if ( v3 >= 0x24 )
  {
    v6 = (unsigned __int16 *)a3;
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 32) = 0;
    *(_DWORD *)a3 = *(_DWORD *)a1;
    *(_WORD *)(a3 + 4) = *(_WORD *)(a1 + 4);
    *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 32);
    *(_WORD *)(a3 + 18) = *(_WORD *)(a1 + 56);
    *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 80);
    v10 += 36LL;
  }
  v7 = *(unsigned __int8 **)(a1 + 8);
  v9[0] = &v11;
  v9[1] = a2;
  va_copy((va_list)&v9[2], va);
  v9[3] = &v10;
  v9[4] = &v12;
  sub_180138644((__int64)v9, v7, v6 + 3, 0);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 16), v6 + 16, 0);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 24), v6 + 4, v6[16]);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 40), v6 + 5, v6[4]);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 48), v6 + 8, 0);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 64), v6 + 10, v6[3]);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 40), v6 + 5, v6[4]);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 72), v6 + 11, v6[4]);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 88), v6 + 14, v6[11]);
  sub_180138644((__int64)v9, *(unsigned __int8 **)(a1 + 96), v6 + 15, 0);
  return *a2 <= v14;
}
