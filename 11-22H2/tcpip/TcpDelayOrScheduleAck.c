/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C00DC556
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00D2840 (TcpProcessFastDatagramBatch.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 *     TcpInjectFin @ 0x1C014B7A4 (TcpInjectFin.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // edi
  char v8; // al
  bool v9; // zf
  char v10; // al
  int v11; // ecx

  v4 = a4;
  if ( a4 )
  {
    while ( 1 )
    {
      v8 = *(_BYTE *)(a1 + 172);
      --v4;
      v9 = v8 == -1;
      v10 = v8 + 1;
      *(_BYTE *)(a1 + 172) = v10;
      if ( v9 )
      {
        *(_BYTE *)(a1 + 172) = -1;
      }
      else
      {
        if ( v10 == *(_BYTE *)(a1 + 795) )
        {
          *(_DWORD *)(a1 + 116) |= 0x2000u;
          TcpTcbDelay(a1, a2);
          break;
        }
        if ( v10 == 1 )
          TcpStartTimerTcbAndTraceInternal(a1, 2, *(unsigned __int16 *)(a1 + 792), a3, a2, 2);
      }
      if ( !v4 )
        return;
    }
  }
  if ( v4 )
  {
    v11 = *(unsigned __int8 *)(a1 + 172);
    if ( (unsigned int)(v4 + v11) <= 0xFF )
      *(_BYTE *)(a1 + 172) = v4 + v11;
    else
      *(_BYTE *)(a1 + 172) = -1;
  }
}
