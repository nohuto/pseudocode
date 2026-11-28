/*
 * XREFs of NetServiceEnum @ 0x180099B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetServiceEnum(
        LPCWSTR servername,
        DWORD level,
        LPBYTE *bufptr,
        DWORD prefmaxlen,
        LPDWORD entriesread,
        LPDWORD totalentries,
        LPDWORD resume_handle)
{
  return 127;
}
