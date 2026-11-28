/*
 * XREFs of WSAEnumNetworkEvents @ 0x1801AC270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAEnumNetworkEvents(SOCKET s, HANDLE hEventObject, LPWSANETWORKEVENTS lpNetworkEvents)
{
  *(_OWORD *)&lpNetworkEvents->lNetworkEvents = 0LL;
  *(_OWORD *)&lpNetworkEvents->iErrorCode[3] = 0LL;
  *(_QWORD *)&lpNetworkEvents->iErrorCode[7] = 0LL;
  lpNetworkEvents->iErrorCode[9] = 0;
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
