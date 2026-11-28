/*
 * XREFs of SCardStatusW @ 0x1800ABCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardStatusW(
        SCARDHANDLE hCard,
        LPWSTR mszReaderNames,
        LPDWORD pcchReaderLen,
        LPDWORD pdwState,
        LPDWORD pdwProtocol,
        LPBYTE pbAtr,
        LPDWORD pcbAtrLen)
{
  return 127;
}
