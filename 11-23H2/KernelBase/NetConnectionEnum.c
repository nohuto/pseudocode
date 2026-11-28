/*
 * XREFs of NetConnectionEnum @ 0x1800A0B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetConnectionEnum(
        LPWSTR servername,
        LPWSTR qualifier,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        LPDWORD resume_handle)
{
  return 127;
}
