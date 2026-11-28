/*
 * XREFs of SCardConnectW @ 0x1800ABBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardConnectW(
        SCARDCONTEXT hContext,
        LPCWSTR szReader,
        DWORD dwShareMode,
        DWORD dwPreferredProtocols,
        LPSCARDHANDLE phCard,
        LPDWORD pdwActiveProtocol)
{
  return 127;
}
