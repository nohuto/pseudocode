/*
 * XREFs of SCardListCardsW @ 0x1800ABC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardListCardsW(
        SCARDCONTEXT hContext,
        LPCBYTE pbAtr,
        LPCGUID rgquidInterfaces,
        DWORD cguidInterfaceCount,
        WCHAR *mszCards,
        LPDWORD pcchCards)
{
  return 127;
}
