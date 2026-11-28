/*
 * XREFs of NetUserEnum @ 0x18009DA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetUserEnum(
        LPCWSTR servername,
        DWORD level,
        DWORD filter,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        PDWORD resume_handle)
{
  return 127;
}
