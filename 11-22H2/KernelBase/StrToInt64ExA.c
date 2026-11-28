/*
 * XREFs of StrToInt64ExA @ 0x180132AD0
 * Callers:
 *     StrToIntExA @ 0x180132B80 (StrToIntExA.c)
 * Callees:
 *     StrToInt64ExW @ 0x180083950 (StrToInt64ExW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180132D14 @ 0x180132D14 (sub_180132D14.c)
 */

BOOL __stdcall StrToInt64ExA(PCSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  int v5; // ebx
  PCWSTR pszStringa[2]; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v8[528]; // [rsp+30h] [rbp-228h] BYREF

  if ( !pszString )
    return 0;
  pszStringa[0] = 0LL;
  v5 = sub_180132D14(pszStringa, pszString, v8, 260LL);
  if ( v5 )
  {
    v5 = StrToInt64ExW(pszStringa[0], dwFlags, pllRet);
    sub_180132D14(pszStringa, 0LL, v8, 0LL);
  }
  return v5;
}
