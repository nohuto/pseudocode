/*
 * XREFs of ControlService @ 0x1801512C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ControlService(SC_HANDLE hService, DWORD dwControl, LPSERVICE_STATUS lpServiceStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
