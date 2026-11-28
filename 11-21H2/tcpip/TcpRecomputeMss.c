/*
 * XREFs of TcpRecomputeMss @ 0x1C00B24D8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00B21A4 (TcpTryToEnterBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpRefreshMssForTcb @ 0x1C00B2580 (TcpRefreshMssForTcb.c)
 */

__int64 __fastcall TcpRecomputeMss(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // r10d
  __int16 v6; // cx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *(unsigned __int16 *)(a1 + 162);
  v5 = 0;
  if ( (_WORD)v4
    && (unsigned __int16)(v4 + 20) >= (unsigned __int16)v4
    && v4 + 20 >= (unsigned __int64)a3
    && (unsigned int)a2 >= (unsigned int)v4 - (unsigned __int64)a3 + 20 )
  {
    a2 = (unsigned int)v4 - a3 + 20;
    v8 = v4 - a3 + 20;
  }
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v6 != 2 )
  {
    if ( v6 != 23 )
      return TcpRefreshMssForTcb(a1, a2);
    v5 = 41;
  }
  IpSecLookupApplicableOverheadToTcpConnection(v5, a2, *(_QWORD *)(a1 + 24), a1 + 112, *(_QWORD *)(a1 + 808), a2, &v8);
  a2 = v8;
  return TcpRefreshMssForTcb(a1, a2);
}
