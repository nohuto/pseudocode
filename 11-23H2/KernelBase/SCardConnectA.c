/*
 * XREFs of SCardConnectA @ 0x1800A4B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardConnectA(
        SCARDCONTEXT hContext,
        LPCSTR szReader,
        DWORD dwShareMode,
        DWORD dwPreferredProtocols,
        LPSCARDHANDLE phCard,
        LPDWORD pdwActiveProtocol)
{
  return 127;
}
