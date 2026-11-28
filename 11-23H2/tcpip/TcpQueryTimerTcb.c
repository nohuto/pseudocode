/*
 * XREFs of TcpQueryTimerTcb @ 0x1C002937C
 * Callers:
 *     TcpEnterLossRecovery @ 0x1C0029208 (TcpEnterLossRecovery.c)
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0149178 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0152610 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01534A0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 1188);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
