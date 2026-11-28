/*
 * XREFs of WSASocketW @ 0x1801AC520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SOCKET __stdcall WSASocketW(int af, int type, int protocol, LPWSAPROTOCOL_INFOW lpProtocolInfo, GROUP g, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
