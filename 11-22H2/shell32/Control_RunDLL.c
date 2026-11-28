/*
 * XREFs of Control_RunDLL @ 0x1802D72F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     Control_RunDLLW @ 0x1802D73B0 (Control_RunDLLW.c)
 */

__int64 __fastcall Control_RunDLL(__int64 a1, __int64 a2, const CHAR *a3, unsigned int a4)
{
  WCHAR pwszDst[520]; // [rsp+20h] [rbp-438h] BYREF

  SHAnsiToUnicode(a3, pwszDst, 520);
  return Control_RunDLLW(a1, a2, pwszDst, a4);
}
