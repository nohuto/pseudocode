/*
 * XREFs of OpenSCManagerW @ 0x180180360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SC_HANDLE __stdcall OpenSCManagerW(LPCWSTR lpMachineName, LPCWSTR lpDatabaseName, DWORD dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
