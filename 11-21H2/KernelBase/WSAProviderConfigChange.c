/*
 * XREFs of WSAProviderConfigChange @ 0x18017E8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall WSAProviderConfigChange(
        LPHANDLE lpNotificationHandle,
        LPWSAOVERLAPPED lpOverlapped,
        LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
