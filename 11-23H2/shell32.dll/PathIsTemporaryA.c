/*
 * XREFs of PathIsTemporaryA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PathIsTemporaryW
 */

__int64 __fastcall PathIsTemporaryA(const CHAR *a1)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a1, pwszDst, 260);
  return PathIsTemporaryW(pwszDst);
}
