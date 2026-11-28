/*
 * XREFs of InternetSetDialStateA @ 0x18017E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetSetDialStateA(LPCSTR lpszConnectoid, DWORD dwState, DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
