/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C003E8A8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 * Callees:
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C003E9B8 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppPendPacket @ 0x1C003F6A0 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x1C00AA82C (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 *     IppLbLogAndDropPackets @ 0x1C0184244 (IppLbLogAndDropPackets.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  _QWORD *v9; // r14
  __int64 v10; // r11
  _QWORD *v12; // rsi
  _QWORD *v13; // r15
  __int64 v14; // rax
  __int64 v15; // r11

  v4 = *(_QWORD *)(a1 + 8);
  *a4 = 0LL;
  a4[1] = a4;
  if ( (*(_DWORD *)(v4 + 144) & 0xC) != 0 && *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
  v9 = *(_QWORD **)(v4 + 8);
  if ( *v9 || a2 )
  {
    v12 = *(_QWORD **)(v4 + 8);
    if ( v9 )
    {
      while ( 1 )
      {
        v13 = (_QWORD *)*v12;
        *v12 = 0LL;
        *(_QWORD *)(v4 + 8) = v12;
        v14 = a2 ? IppCreateStrongClonePacket(a1) : IppCreateClonePacket(a1);
        *v12 = v13;
        *(_QWORD *)(v4 + 8) = v9;
        if ( !v14 )
          break;
        *(_OWORD *)(v14 + 16) = 0LL;
        IppTranslateTransmitToReceiveOOBs(*(_QWORD *)(v14 + 8));
        *(_QWORD *)a4[1] = v15;
        a4[1] = v15;
        v12 = (_QWORD *)*v12;
        if ( !v12 )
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
    if ( IppPendPacket() )
    {
      IppTranslateTransmitToReceiveOOBs(v4);
      *(_QWORD *)a4[1] = v10;
      a4[1] = v10;
    }
    else
    {
      IppLbLogAndDropPackets(a3, a1, 264LL, 3758113086LL, 0);
    }
    return 0;
  }
}
