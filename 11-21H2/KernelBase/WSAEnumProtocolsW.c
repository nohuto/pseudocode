/*
 * XREFs of WSAEnumProtocolsW @ 0x18017E7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAEnumProtocolsW(LPINT lpiProtocols, LPWSAPROTOCOL_INFOW lpProtocolBuffer, LPDWORD lpdwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
