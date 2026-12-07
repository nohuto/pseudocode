/*
 * XREFs of TcpLogPacketDiscard
 * Callers:
 *     TcpDiscardReceive
 *     TcpInspectListenerReceive
 *     TcpInspectReceiveDiscard
 *     TcpListenerReceive
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 */

void __fastcall TcpLogPacketDiscard(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v5; // rdi
  USHORT v9; // ax
  USHORT v10; // cx
  volatile signed __int32 *PktMonContext; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  __int16 v14; // dx
  _OWORD *v15; // rax
  _OWORD *v16; // rax
  int v17; // eax
  _OWORD v18[3]; // [rsp+40h] [rbp-68h] BYREF

  v5 = a2[9];
  if ( (unk_1C0222706 & 0x20) != 0 )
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
    InetLogPacketDrop((__int64)a2, *(_WORD *)(a1 + 24), 6, v10, v9, a3);
  }
  if ( byte_1C0222880 )
  {
    if ( a2[1] )
    {
      PktMonContext = InetGetPktMonContext(a1, a2[7]);
      v12 = (__int64)PktMonContext;
      if ( PktMonContext )
      {
        if ( (PktMonContext[14] & 2) != 0 )
        {
          v13 = a2[4];
          v14 = *(_WORD *)(a1 + 24);
          memset(v18, 0, sizeof(v18));
          LOWORD(v18[0]) = v14;
          BYTE8(v18[2]) = 6;
          v15 = **(_OWORD ***)(v13 + 16);
          if ( v14 == 23 )
          {
            *(_OWORD *)((char *)v18 + 8) = *v15;
          }
          else
          {
            DWORD2(v18[0]) = *(_DWORD *)v15;
          }
          v16 = (_OWORD *)a2[3];
          if ( v14 == 23 )
          {
            *(_OWORD *)((char *)&v18[1] + 8) = *v16;
          }
          else
          {
            DWORD2(v18[1]) = *(_DWORD *)v16;
          }
          if ( v5 )
          {
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(a2[1] + 8), 4 * (*(unsigned __int8 *)(v5 + 12) >> 4), 0);
          }
          if ( byte_1C0222880 && (*(_DWORD *)(v12 + 56) & 2) != 0 )
          {
            v17 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v12, a2[1], 5, (__int64)v18, 1, 1, v17, a4);
          }
          if ( v5 )
          {
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2[1] + 8), 4 * (*(unsigned __int8 *)(v5 + 12) >> 4));
          }
        }
        InetReleasePktMonContext(a1, (void *)a2[7]);
      }
    }
  }
}
