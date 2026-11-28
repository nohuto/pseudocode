/*
 * XREFs of StrToIntExA @ 0x1800F31C0
 * Callers:
 *     <none>
 * Callees:
 *     StrToInt64ExA @ 0x1800F3200 (StrToInt64ExA.c)
 */

BOOL __stdcall StrToIntExA(PCSTR pszString, STIF_FLAGS dwFlags, int *piRet)
{
  BOOL result; // eax
  LONGLONG pllRet; // [rsp+40h] [rbp+18h] BYREF

  pllRet = 0LL;
  result = StrToInt64ExA(pszString, dwFlags, &pllRet);
  *piRet = result ? pllRet : 0;
  return result;
}
