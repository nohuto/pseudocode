/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C00A29B0
 * Callers:
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 * Callees:
 *     IppPendPacket @ 0x1C0048BC0 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2A90 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C00AD178 (IppCreateClonePacket.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppLbLogAndDropPackets @ 0x1C0192B80 (IppLbLogAndDropPackets.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  _QWORD *v10; // r13
  __int64 v11; // rax
  __int64 v12; // r14
  _QWORD *v14; // rsi
  char v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  *a4 = 0LL;
  a4[1] = a4;
  if ( (*(_DWORD *)(v4 + 144) & 0xC) != 0 && *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
  v8 = *(_QWORD **)(v4 + 8);
  if ( *v8 || a2 )
  {
    v9 = *(_QWORD **)(v4 + 8);
    if ( v8 )
    {
      while ( 1 )
      {
        v10 = (_QWORD *)*v9;
        *v9 = 0LL;
        *(_QWORD *)(v4 + 8) = v9;
        v11 = a2 ? IppCreateStrongClonePacket(a1) : IppCreateClonePacket(a1);
        *v9 = v10;
        v12 = v11;
        *(_QWORD *)(v4 + 8) = v8;
        if ( !v11 )
          break;
        *(_OWORD *)(v11 + 16) = 0LL;
        IppTranslateTransmitToReceiveOOBs(a3, *(_QWORD *)(v11 + 8));
        a2 = v15;
        *(_QWORD *)a4[1] = v12;
        a4[1] = v12;
        v9 = (_QWORD *)*v9;
        if ( !v9 )
          return 1;
      }
      if ( *a4 )
      {
        IppLbLogAndDropPackets(a3, *a4, 264LL, 3758113087LL, 0);
        *a4 = 0LL;
        a4[1] = a4;
      }
    }
    return 1;
  }
  else
  {
    v14 = IppPendPacket(a1);
    if ( v14 )
    {
      IppTranslateTransmitToReceiveOOBs(a3, v4);
      *(_QWORD *)a4[1] = v14;
      a4[1] = v14;
    }
    else
    {
      IppLbLogAndDropPackets(a3, a1, 264LL, 3758113086LL, 0);
    }
    return 0;
  }
}
