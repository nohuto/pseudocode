/*
 * XREFs of TcpRecomputeMss
 * Callers:
 *     TcpSetSockOptTcb
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTryToEnterBHMode
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     TcpRefreshMssForTcb
 */

char __fastcall TcpRecomputeMss(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // r10d
  __int16 v6; // cx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *(unsigned __int16 *)(a1 + 166);
  v5 = 0;
  if ( (_WORD)v4
    && (unsigned __int16)(v4 + 20) >= (unsigned __int16)v4
    && v4 + 20 >= (unsigned __int64)a3
    && a2 >= (unsigned int)v4 - (unsigned __int64)a3 + 20 )
  {
    a2 = v4 - a3 + 20;
    v8 = a2;
  }
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v6 != 2 )
  {
    if ( v6 != 23 )
    {
      return TcpRefreshMssForTcb(a1, a2);
    }
    v5 = 41;
  }
  IpSecLookupApplicableOverheadToTcpConnection(
    v5,
    a2,
    *(unsigned int ***)(a1 + 24),
    (_WORD *)(a1 + 112),
    *(_QWORD *)(a1 + 912),
    a2,
    &v8);
  a2 = v8;
  return TcpRefreshMssForTcb(a1, a2);
}
