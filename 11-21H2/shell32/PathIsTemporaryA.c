/*
 * XREFs of PathIsTemporaryA @ 0x180285430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathIsTemporaryW @ 0x180285490 (PathIsTemporaryW.c)
 */

__int64 __fastcall PathIsTemporaryA(const CHAR *a1)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a1, pwszDst, 260);
  return PathIsTemporaryW(pwszDst);
}
