/*
 * XREFs of ILCreateFromPathW @ 0x1801AAE50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  __int64 v1; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  ILCreateFromPathEx(pszPath, v1, 2u, &v3, 0LL);
  return v3;
}
