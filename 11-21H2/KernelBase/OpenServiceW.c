/*
 * XREFs of OpenServiceW @ 0x180153140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SC_HANDLE __stdcall OpenServiceW(SC_HANDLE hSCManager, LPCWSTR lpServiceName, DWORD dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
