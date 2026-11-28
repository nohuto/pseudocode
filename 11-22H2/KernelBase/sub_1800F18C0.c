/*
 * XREFs of sub_1800F18C0 @ 0x1800F18C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EE448 @ 0x1800EE448 (sub_1800EE448.c)
 *     sub_1800F0B40 @ 0x1800F0B40 (sub_1800F0B40.c)
 *     sub_1800F0BA0 @ 0x1800F0BA0 (sub_1800F0BA0.c)
 */

__int64 __fastcall sub_1800F18C0(__int64 a1, _BYTE *a2, __int64 a3, signed __int64 a4)
{
  const CHAR *v8; // rax
  __int64 result; // rax
  __int64 v10; // rcx
  const CHAR *v11; // rax
  char v12[304]; // [rsp+30h] [rbp-168h] BYREF

  v12[0] = 0;
  v8 = sub_1800EE448(a1, v12, a2, "_min", 5uLL);
  result = sub_1800F0B40(a1, (__int64)v8, 0LL, a3);
  if ( (int)result >= 0 )
  {
    v11 = sub_1800EE448(v10, v12, a2, "_max", 5uLL);
    if ( a4 >= a3 )
      return sub_1800F0B40(a1, (__int64)v11, 0LL, a4);
    else
      return sub_1800F0BA0(a1, (__int64)v11, 0LL, a4);
  }
  return result;
}
