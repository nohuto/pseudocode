/*
 * XREFs of NetFileEnum @ 0x1800A0B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetFileEnum(
        LPWSTR servername,
        LPWSTR basepath,
        LPWSTR username,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        PDWORD_PTR resume_handle)
{
  return 127;
}
