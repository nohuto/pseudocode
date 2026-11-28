/*
 * XREFs of EvtOpenSession @ 0x1801A75A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

EVT_HANDLE __stdcall EvtOpenSession(EVT_LOGIN_CLASS LoginClass, PVOID Login, DWORD Timeout, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
