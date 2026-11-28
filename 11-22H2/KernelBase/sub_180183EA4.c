/*
 * XREFs of sub_180183EA4 @ 0x180183EA4
 * Callers:
 *     sub_18005DBF8 @ 0x18005DBF8 (sub_18005DBF8.c)
 *     sub_1800FF7B8 @ 0x1800FF7B8 (sub_1800FF7B8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180184A90 @ 0x180184A90 (sub_180184A90.c)
 */

__int64 __fastcall sub_180183EA4(void *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v4; // [rsp+44h] [rbp-34h]

  *a2 = 0;
  result = sub_180184A90(a1, 0, 0);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
