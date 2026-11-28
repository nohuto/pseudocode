/*
 * XREFs of SCardGetCardTypeProviderNameA @ 0x1800ABC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardGetCardTypeProviderNameA(
        SCARDCONTEXT hContext,
        LPCSTR szCardName,
        DWORD dwProviderId,
        CHAR *szProvider,
        LPDWORD pcchProvider)
{
  return 127;
}
