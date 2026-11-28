/*
 * XREFs of NetServerEnumEx @ 0x18008E630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetServerEnumEx(
        LPCWSTR ServerName,
        DWORD Level,
        LPBYTE *Bufptr,
        DWORD PrefMaxlen,
        LPDWORD EntriesRead,
        LPDWORD totalentries,
        DWORD servertype,
        LPCWSTR domain,
        LPCWSTR FirstNameToReturn)
{
  return 127;
}
