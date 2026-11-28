/*
 * XREFs of FaxEnableRoutingMethodW @ 0x18018F140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxEnableRoutingMethodW(HANDLE FaxPortHandle, LPCWSTR RoutingGuid, BOOL Enabled)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
