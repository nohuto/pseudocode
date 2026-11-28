/*
 * XREFs of CreatePseudoConsole @ 0x18016B540
 * Callers:
 *     <none>
 * Callees:
 *     CreatePseudoConsoleAsUser @ 0x18016B580 (CreatePseudoConsoleAsUser.c)
 */

HRESULT __cdecl CreatePseudoConsole(COORD size, HANDLE hInput, HANDLE hOutput, DWORD dwFlags, HPCON *phPC)
{
  return CreatePseudoConsoleAsUser((HANDLE)0xFFFFFFFFFFFFFFFFLL, dwFlags, phPC);
}
