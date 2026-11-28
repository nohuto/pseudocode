/*
 * XREFs of PathAddBackslashA @ 0x18014D750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC98E @ 0x1800FC98E (sub_1800FC98E.c)
 */

LPSTR __stdcall PathAddBackslashA(LPSTR pszPath)
{
  LPSTR result; // rax
  CHAR *v2; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = 0LL;
  if ( pszPath )
  {
    sub_1800FC98E(pszPath, 0x104uLL, (const CHAR **)&v2, 0LL);
    return v2;
  }
  return result;
}
