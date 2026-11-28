/*
 * XREFs of NetGetDCName @ 0x18009DAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetGetDCName(LPCWSTR servername, LPCWSTR domainname, LPBYTE *bufptr)
{
  *bufptr = 0LL;
  return 127;
}
