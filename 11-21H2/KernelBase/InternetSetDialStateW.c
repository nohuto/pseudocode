/*
 * XREFs of InternetSetDialStateW @ 0x180151730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSetDialStateW(LPCWSTR lpszConnectoid, DWORD dwState, DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
