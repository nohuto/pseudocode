/*
 * XREFs of SCardStatusA @ 0x1800A4C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardStatusA(
        SCARDHANDLE hCard,
        LPSTR mszReaderNames,
        LPDWORD pcchReaderLen,
        LPDWORD pdwState,
        LPDWORD pdwProtocol,
        LPBYTE pbAtr,
        LPDWORD pcbAtrLen)
{
  return 127;
}
