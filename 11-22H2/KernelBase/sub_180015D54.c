/*
 * XREFs of sub_180015D54 @ 0x180015D54
 * Callers:
 *     sub_180015D0C @ 0x180015D0C (sub_180015D0C.c)
 * Callees:
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 */

__int64 __fastcall sub_180015D54(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 result; // rax
  int v9; // [rsp+48h] [rbp-14F0h]
  int v10; // [rsp+58h] [rbp-14E0h]
  int v11; // [rsp+68h] [rbp-14D0h]
  _BYTE v12[160]; // [rsp+80h] [rbp-14B8h] BYREF
  __int64 v13[128]; // [rsp+120h] [rbp-1418h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1018h] BYREF

  result = sub_18001616C(a1, a2, a3, a4, a5, a6, 2, a7, a8, v9, OutputString, v10, (__int64)v13, v11, (__int64)v12);
  if ( (v12[4] & 1) != 0 )
    sub_18013A278(v12);
  return result;
}
