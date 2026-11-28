/*
 * XREFs of NetServerEnum @ 0x18008E620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetServerEnum(
        LPCWSTR servername,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        DWORD servertype,
        LPCWSTR domain,
        LPDWORD resume_handle)
{
  return 127;
}
