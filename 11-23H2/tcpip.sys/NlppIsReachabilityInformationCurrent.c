/*
 * XREFs of NlppIsReachabilityInformationCurrent
 * Callers:
 *     TcpFlushDelay
 *     TcpPeriodicTimeoutHandler
 *     TcpTcbAcceptDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsReachabilityInformationCurrent(__int64 a1, __int64 a2)
{
  char v2; // r9
  unsigned __int64 v3; // r8

  v2 = 0;
  if ( !a1 || !a2 )
  {
    return 0;
  }
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a1 + 32) == (_DWORD)v3 )
  {
    return *(_DWORD *)(a2 + 24) == (_DWORD)v3;
  }
  return v2;
}
