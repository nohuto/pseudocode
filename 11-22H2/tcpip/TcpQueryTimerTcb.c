/*
 * XREFs of TcpQueryTimerTcb @ 0x1C002933C
 * Callers:
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0151F30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0152D20 (TcpTcbReassemblyRateTimeout.c)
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
