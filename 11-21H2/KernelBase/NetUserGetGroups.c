/*
 * XREFs of NetUserGetGroups @ 0x1800A4BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetUserGetGroups(
        LPCWSTR servername,
        LPCWSTR username,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries)
{
  return 127;
}
