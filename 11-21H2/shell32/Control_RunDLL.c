/*
 * XREFs of Control_RunDLL @ 0x180288610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     Control_RunDLLW @ 0x1802886D0 (Control_RunDLLW.c)
 */

__int64 __fastcall Control_RunDLL(__int64 a1, __int64 a2, const CHAR *a3, unsigned int a4)
{
  WCHAR pwszDst[520]; // [rsp+20h] [rbp-438h] BYREF

  SHAnsiToUnicode(a3, pwszDst, 520);
  return Control_RunDLLW(a1, a2, pwszDst, a4);
}
