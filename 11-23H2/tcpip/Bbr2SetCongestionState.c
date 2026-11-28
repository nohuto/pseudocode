/*
 * XREFs of Bbr2SetCongestionState @ 0x1C0155AE0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C0029208 (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     bbr2_is_probing_bandwidth @ 0x1C0155D80 (bbr2_is_probing_bandwidth.c)
 */

void __fastcall Bbr2SetCongestionState(_DWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // eax

  if ( (_DWORD)a2 == 2 )
  {
    v3 = a1[42];
    a1[65] = 0;
    a1[50] = v3;
    a1[61] = 2;
    if ( !(unsigned __int8)bbr2_is_probing_bandwidth(a1, a2) && *(_DWORD *)(v4 + 312) == -1 )
    {
      v5 = *(_DWORD *)(v4 + 256);
      if ( !v5 )
        v5 = 1;
      *(_DWORD *)(v4 + 312) = v5;
    }
  }
  else if ( a1[61] == 2 )
  {
    v6 = a1[50];
    v7 = a1[42];
    v8 = a1[64];
    v9 = v6 / v7;
    if ( v9 <= v8 )
      v9 = v8;
    a1[62] &= ~0x200u;
    a1[50] = v7 * v9;
  }
}
