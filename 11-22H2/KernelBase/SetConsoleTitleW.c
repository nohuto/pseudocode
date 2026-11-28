/*
 * XREFs of SetConsoleTitleW @ 0x1800B0750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0798 @ 0x1800B0798 (sub_1800B0798.c)
 */

BOOL __stdcall SetConsoleTitleW(LPCWSTR lpConsoleTitle)
{
  __int64 v1; // rax
  char v2; // r8

  v1 = -1LL;
  do
    ++v1;
  while ( lpConsoleTitle[v1] );
  v2 = 1;
  return sub_1800B0798(lpConsoleTitle, (unsigned int)(2 * v1), v2);
}
