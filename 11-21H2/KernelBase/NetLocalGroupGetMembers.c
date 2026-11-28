/*
 * XREFs of NetLocalGroupGetMembers @ 0x1800A4B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetLocalGroupGetMembers(
        LPCWSTR servername,
        LPCWSTR localgroupname,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        PDWORD_PTR resumehandle)
{
  return 127;
}
