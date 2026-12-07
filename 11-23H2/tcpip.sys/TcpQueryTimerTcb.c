/*
 * XREFs of TcpQueryTimerTcb
 * Callers:
 *     TcpBeginTcbSend
 *     TcpDisconnectTimeout
 *     TcpEnterLossRecovery
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbSend
 *     TcpTcbSetReassembly
 *     TcpTryToStartSynOrRstValidation
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 1188);
  if ( !v3 )
  {
    return 0xFFFFFFFFLL;
  }
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
  {
    return 0LL;
  }
  return result;
}
