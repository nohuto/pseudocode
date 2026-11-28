/*
 * XREFs of NetSessionEnum @ 0x1800A7C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetSessionEnum(
        LPWSTR servername,
        LPWSTR UncClientName,
        LPWSTR username,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        LPDWORD resume_handle)
{
  return 127;
}
