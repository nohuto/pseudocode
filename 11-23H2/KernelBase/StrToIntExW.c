/*
 * XREFs of StrToIntExW @ 0x180083810
 * Callers:
 *     <none>
 * Callees:
 *     StrToInt64ExW @ 0x180083840 (StrToInt64ExW.c)
 */

BOOL __stdcall StrToIntExW(PCWSTR pszString, STIF_FLAGS dwFlags, int *piRet)
{
  BOOL result; // eax
  LONGLONG pllRet; // [rsp+40h] [rbp+18h] BYREF

  result = StrToInt64ExW(pszString, dwFlags, &pllRet);
  *piRet = result ? pllRet : 0;
  return result;
}
