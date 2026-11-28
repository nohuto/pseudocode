/*
 * XREFs of TcpLogPacketDiscard @ 0x1C00C09D4
 * Callers:
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00BD640 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C01518A0 (TcpDiscardReceive.c)
 *     TcpInspectReceiveDiscard @ 0x1C0151A6C (TcpInspectReceiveDiscard.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D26A8 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00DBAF2 (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00DBF08 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C013D8E4 (InetToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01CBEA4 (PktMonClientNblDrop.c)
 */

void __fastcall TcpLogPacketDiscard(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int64 v5; // rdi
  __int16 v9; // ax
  unsigned __int16 v10; // cx
  __int64 PktMonContext; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  __int16 v14; // dx
  _OWORD *v15; // rax
  _OWORD *v16; // rax
  int v17; // eax
  _OWORD v18[3]; // [rsp+40h] [rbp-68h] BYREF

  v5 = a2[9];
  if ( (byte_1C0221746 & 0x20) != 0 )
  {
    if ( v5 )
    {
      v9 = *(_WORD *)v5;
      v10 = *(_WORD *)(v5 + 2);
    }
    else
    {
      v9 = 0;
      v10 = 0;
    }
    InetLogPacketDrop((_DWORD)a2, *(unsigned __int16 *)(a1 + 24), 6, v10, v9, a3);
  }
  if ( byte_1C02218C0 )
  {
    if ( a2[1] )
    {
      PktMonContext = InetGetPktMonContext(a1, a2[7]);
      v12 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v13 = a2[4];
          v14 = *(_WORD *)(a1 + 24);
          memset(v18, 0, sizeof(v18));
          LOWORD(v18[0]) = v14;
          BYTE8(v18[2]) = 6;
          v15 = **(_OWORD ***)(v13 + 16);
          if ( v14 == 23 )
            *(_OWORD *)((char *)v18 + 8) = *v15;
          else
            DWORD2(v18[0]) = *(_DWORD *)v15;
          v16 = (_OWORD *)a2[3];
          if ( v14 == 23 )
            *(_OWORD *)((char *)&v18[1] + 8) = *v16;
          else
            DWORD2(v18[1]) = *(_DWORD *)v16;
          if ( v5 )
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a2[1] + 8LL), 4 * (*(unsigned __int8 *)(v5 + 12) >> 4), 0);
          if ( byte_1C02218C0 && (*(_DWORD *)(v12 + 56) & 2) != 0 )
          {
            v17 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v12, a2[1], 5, (unsigned int)v18, 1, 1, v17, a4);
          }
          if ( v5 )
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2[1] + 8LL), 4 * (*(unsigned __int8 *)(v5 + 12) >> 4));
        }
        InetReleasePktMonContext(a1, a2[7]);
      }
    }
  }
}
