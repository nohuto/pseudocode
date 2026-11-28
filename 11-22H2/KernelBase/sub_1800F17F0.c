/*
 * XREFs of sub_1800F17F0 @ 0x1800F17F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EE448 @ 0x1800EE448 (sub_1800EE448.c)
 *     sub_1800F0AF0 @ 0x1800F0AF0 (sub_1800F0AF0.c)
 */

__int64 __fastcall sub_1800F17F0(__int64 a1, _BYTE *a2)
{
  const CHAR *v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  const CHAR *v7; // rax
  char v8[304]; // [rsp+30h] [rbp-178h] BYREF

  v8[0] = 0;
  v4 = sub_1800EE448(a1, v8, a2, "_min", 5uLL);
  result = sub_1800F0AF0(a1, (__int64)v4);
  if ( (int)result >= 0 )
  {
    v7 = sub_1800EE448(v6, v8, a2, "_max", 5uLL);
    return sub_1800F0AF0(a1, (__int64)v7);
  }
  return result;
}
