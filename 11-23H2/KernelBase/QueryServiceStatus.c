/*
 * XREFs of QueryServiceStatus @ 0x180180750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryServiceStatus(SC_HANDLE hService, LPSERVICE_STATUS lpServiceStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
