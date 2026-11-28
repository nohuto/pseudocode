/*
 * XREFs of SCardGetCardTypeProviderNameW @ 0x1800A4BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardGetCardTypeProviderNameW(
        SCARDCONTEXT hContext,
        LPCWSTR szCardName,
        DWORD dwProviderId,
        WCHAR *szProvider,
        LPDWORD pcchProvider)
{
  return 127;
}
