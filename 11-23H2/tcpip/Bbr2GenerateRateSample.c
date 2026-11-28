/*
 * XREFs of Bbr2GenerateRateSample @ 0x1C01548DC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028890 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall Bbr2GenerateRateSample(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  int v5; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ebp

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 1100);
  if ( v5 && (int)(*(_QWORD *)(a1 + 1088) / (unsigned __int64)*(unsigned int *)(a1 + 168) - v5) > 0 )
    *(_DWORD *)(a1 + 1100) = 0;
  if ( a3[9] )
    *(_DWORD *)(a1 + 1104) = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL);
  if ( !*a3 )
  {
    a3[5] = -1;
LABEL_14:
    a3[6] = -1;
    return;
  }
  v7 = *(_DWORD *)(a1 + 168);
  v8 = a3[6];
  a3[5] = *(_QWORD *)(a1 + 1088) / (unsigned __int64)v7 - a3[2];
  a3[4] = *(_DWORD *)(a1 + 1096) / v7 - a3[1];
  if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL) - *a3) > 0 )
    v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL) - *a3;
  if ( v8 <= v4 )
    v8 = v4;
  a3[6] = v8;
  if ( (signed int)v8 < *(_DWORD *)(a1 + 728) )
    goto LABEL_14;
}
