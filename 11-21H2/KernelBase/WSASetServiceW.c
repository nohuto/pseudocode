/*
 * XREFs of WSASetServiceW @ 0x18017E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT __stdcall WSASetServiceW(LPWSAQUERYSETW lpqsRegInfo, WSAESETSERVICEOP essoperation, DWORD dwControlFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
