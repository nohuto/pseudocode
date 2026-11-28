/*
 * XREFs of CreatePseudoConsole @ 0x180124D80
 * Callers:
 *     <none>
 * Callees:
 *     CreatePseudoConsoleAsUser @ 0x180124DB0 (CreatePseudoConsoleAsUser.c)
 */

HRESULT __cdecl CreatePseudoConsole(COORD size, HANDLE hInput, HANDLE hOutput, DWORD dwFlags, HPCON *phPC)
{
  return CreatePseudoConsoleAsUser(-1LL, *(unsigned int *)&size, hInput, hOutput, dwFlags, phPC);
}
