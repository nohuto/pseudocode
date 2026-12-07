/*
 * XREFs of TcpMppEventHandler
 * Callers:
 *     TcpMppNotifyConsumerStop
 * Callees:
 *     TcpMppEvaluateFootprint
 *     TcpMppStartEpisode
 *     TcpMppStartEpoch
 *     TcpMppStopEpisode
 *     TcpMppStopEpoch
 */

void __fastcall TcpMppEventHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  signed __int32 v5; // edi
  signed __int32 v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ecx
  unsigned int v11; // eax

  v4 = *a1;
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 == 1 )
    {
      TcpMppStopEpoch(v4, a2, a3);
      if ( LODWORD(TcpMpcb[2 * (qword_1C02218C0 & 1) + 1]) || !dword_1C02218D8 )
      {
        TcpMppStartEpoch(a1[1], a1[2], 0LL);
      }
      else
      {
        TcpMppStopEpisode();
      }
    }
    return;
  }
  v5 = _InterlockedCompareExchange(&dword_1C02218D8, a1[4], a1[4] == 0);
  v6 = _InterlockedCompareExchange(&dword_1C02218D4, a1[3], a1[3] == 0);
  v7 = a1[3];
  v8 = a1[4];
  if ( v6 == v7 )
  {
    v9 = _InterlockedExchangeAdd(&dword_1C0221960, 0);
    v10 = _InterlockedExchangeAdd(&dword_1C0221964, 0);
    if ( !v8 && v9 && v10 > v9 )
    {
LABEL_13:
      if ( TcpMppEvaluateFootprint() )
      {
        TcpMppStartEpisode(a1[1], a1[2]);
      }
    }
  }
  else if ( v7 )
  {
    goto LABEL_13;
  }
  v11 = a1[4];
  if ( v11 != v5 && v11 && !_InterlockedExchangeAdd(&dword_1C022190C, 0) )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_1C0222520 + 1);
  }
}
