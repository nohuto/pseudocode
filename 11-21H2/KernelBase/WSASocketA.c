/*
 * XREFs of WSASocketA @ 0x18017EA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SOCKET __stdcall WSASocketA(int af, int type, int protocol, LPWSAPROTOCOL_INFOA lpProtocolInfo, GROUP g, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
