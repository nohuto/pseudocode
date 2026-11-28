/*
 * XREFs of TcpMppEventHandler @ 0x1C0150B7C
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C0150CC8 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x1C01509A0 (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1C0150F88 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C0151138 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C0151460 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C015163C (TcpMppStopEpoch.c)
 */

void __fastcall TcpMppEventHandler(int *a1)
{
  int v2; // ecx
  signed __int32 v3; // edi
  signed __int32 v4; // eax
  int v5; // ecx
  int v6; // edx
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // ecx
  int v9; // eax

  v2 = *a1;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_1C02218C0 & 1) + 1]) || !dword_1C02218D8 )
        TcpMppStartEpoch((unsigned int)a1[1], (unsigned int)a1[2], 0LL);
      else
        TcpMppStopEpisode();
    }
    return;
  }
  v3 = _InterlockedCompareExchange(&dword_1C02218D8, a1[4], a1[4] == 0);
  v4 = _InterlockedCompareExchange(&dword_1C02218D4, a1[3], a1[3] == 0);
  v5 = a1[3];
  v6 = a1[4];
  if ( v4 == v5 )
  {
    v7 = _InterlockedExchangeAdd(&dword_1C0221960, 0);
    v8 = _InterlockedExchangeAdd(&dword_1C0221964, 0);
    if ( !v6 && v7 && v8 > v7 )
    {
LABEL_13:
      if ( TcpMppEvaluateFootprint() )
        TcpMppStartEpisode((unsigned int)a1[1], (unsigned int)a1[2]);
    }
  }
  else if ( v5 )
  {
    goto LABEL_13;
  }
  v9 = a1[4];
  if ( v9 != v3 && v9 && !_InterlockedExchangeAdd(&dword_1C022190C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C0222520 + 1);
}
