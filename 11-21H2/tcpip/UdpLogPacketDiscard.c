/*
 * XREFs of UdpLogPacketDiscard @ 0x1C001C504
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C001C404 (UdpDiscardDatagrams.c)
 *     UdpInspectReceiveDiscard @ 0x1C0146A40 (UdpInspectReceiveDiscard.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

void __fastcall UdpLogPacketDiscard(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int16 *v5; // rdi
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

  v5 = (__int16 *)a2[9];
  if ( (byte_1C0219086 & 0x20) != 0 )
  {
    if ( v5 )
    {
      v9 = *v5;
      v10 = v5[1];
    }
    else
    {
      v9 = 0;
      v10 = 0;
    }
    InetLogPacketDrop((_DWORD)a2, *(unsigned __int16 *)(a1 + 24), 17, v10, v9, a3);
  }
  if ( byte_1C02191B8 )
  {
    if ( a2[1] )
    {
      PktMonContext = InetGetPktMonContext(a1, a2[7]);
      v12 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
        {
          v13 = a2[4];
          v14 = *(_WORD *)(a1 + 24);
          memset(v18, 0, sizeof(v18));
          LOWORD(v18[0]) = v14;
          BYTE8(v18[2]) = 17;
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
            NetioRetreatNetBuffer(*(_QWORD *)(a2[1] + 8LL), 8LL);
          if ( byte_1C02191B8 && (*(_DWORD *)(v12 + 52) & 2) != 0 )
          {
            v17 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v12, a2[1], 6, (unsigned int)v18, 1, 1, v17, a4);
          }
          if ( v5 )
            NetioAdvanceNetBuffer(*(_QWORD *)(a2[1] + 8LL), 8LL);
        }
        InetReleasePktMonContext(a1, a2[7]);
      }
    }
  }
}
