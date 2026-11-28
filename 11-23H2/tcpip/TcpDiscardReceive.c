/*
 * XREFs of TcpDiscardReceive @ 0x1C0151F80
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpSynTcbReceive @ 0x1C008DBE4 (TcpSynTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00BDF70 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00C1304 (TcpLogPacketDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C013DF64 (InetInspectRespondDatagram.c)
 */

int __fastcall TcpDiscardReceive(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, int a6)
{
  __int64 v6; // r12
  _UNKNOWN **v7; // rax
  __int64 v10; // rdi
  unsigned int v12; // ebp
  __int64 v13; // rbx
  __int64 v14; // r9
  int v15; // edx
  ULONG v16; // ebx
  __int64 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+38h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v7 = &retaddr;
  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a2;
  if ( a2 != a3 )
  {
    v12 = 4;
    if ( a4 != 1073741862 )
      v12 = 7;
    while ( 1 )
    {
      v13 = *(_QWORD *)(v10 + 72);
      *(_DWORD *)(*(_QWORD *)(v10 + 8) + 140LL) = a4;
      TcpLogPacketDiscard(a1, (_QWORD *)v10, v12, a6);
      if ( !a5 )
        break;
      v7 = *(_UNKNOWN ***)(a1 + 128);
      v15 = 0;
      ++LODWORD(v7[24 * v6 + 11]);
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0 )
      {
        v7 = *(_UNKNOWN ***)(a1 + 128);
        ++HIDWORD(v7[24 * v6 + 11]);
LABEL_8:
        if ( (*(_BYTE *)(v13 + 13) & 4) == 0 && v15 == 1 )
        {
          LODWORD(v19) = 0;
          LOBYTE(v18) = *(_BYTE *)(v10 + 16) & 1;
          LODWORD(v7) = TcpResetSend(
                          0LL,
                          v13,
                          a1,
                          *(_QWORD *)(v10 + 32),
                          *(_QWORD *)(v10 + 24),
                          *(_DWORD *)(v10 + 20),
                          v18,
                          v19);
        }
      }
      if ( (*(_BYTE *)(v10 + 16) & 8) == 0 )
      {
        v7 = *(_UNKNOWN ***)(v10 + 72);
        if ( v7 )
        {
          v16 = 4 * (*((unsigned __int8 *)v7 + 12) >> 4);
          LODWORD(v7) = NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v10 + 8) + 8LL), v16, 0);
          *(_DWORD *)(v10 + 48) -= v16;
        }
      }
      v10 = *(_QWORD *)v10;
      if ( v10 == a3 )
        return (int)v7;
    }
    LODWORD(v7) = InetInspectRespondDatagram(
                    0LL,
                    0,
                    *(_WORD *)(a1 + 24),
                    v14,
                    *(_WORD *)(v13 + 2),
                    *(_WORD *)v13,
                    v10,
                    4 * (*(unsigned __int8 *)(v13 + 12) >> 4));
    v15 = (int)v7;
    goto LABEL_8;
  }
  return (int)v7;
}
