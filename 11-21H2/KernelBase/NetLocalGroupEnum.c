/*
 * XREFs of NetLocalGroupEnum @ 0x1800A4B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetLocalGroupEnum(
        LPCWSTR servername,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        PDWORD_PTR resumehandle)
{
  return 127;
}
