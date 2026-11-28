/*
 * XREFs of FaxEnableRoutingMethodA @ 0x18018F110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnableRoutingMethodA(HANDLE FaxPortHandle, LPCSTR RoutingGuid, BOOL Enabled)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
