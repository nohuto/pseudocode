/*
 * XREFs of NetUserGetLocalGroups @ 0x18009DAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetUserGetLocalGroups(
        LPCWSTR servername,
        LPCWSTR username,
        DWORD level,
        DWORD flags,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries)
{
  return 127;
}
