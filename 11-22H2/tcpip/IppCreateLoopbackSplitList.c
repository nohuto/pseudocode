/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C00A2230
 * Callers:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 * Callees:
 *     IppPendPacket @ 0x1C0048430 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x1C00A2308 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C00AC8F8 (IppCreateClonePacket.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00ACB48 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppLbLogAndDropPackets @ 0x1C0191E20 (IppLbLogAndDropPackets.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  _QWORD *v9; // r14
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v15; // r11

  v4 = *(_QWORD *)(a1 + 8);
  *a4 = 0LL;
  a4[1] = a4;
  if ( (*(_DWORD *)(v4 + 144) & 0xC) != 0 && *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
  v9 = *(_QWORD **)(v4 + 8);
  if ( *v9 || a2 )
  {
    v10 = *(_QWORD **)(v4 + 8);
    if ( v9 )
    {
      while ( 1 )
      {
        v11 = (_QWORD *)*v10;
        *v10 = 0LL;
        *(_QWORD *)(v4 + 8) = v10;
        v12 = a2 ? IppCreateStrongClonePacket(a1) : IppCreateClonePacket(a1);
        *v10 = v11;
        *(_QWORD *)(v4 + 8) = v9;
        if ( !v12 )
          break;
        *(_OWORD *)(v12 + 16) = 0LL;
        IppTranslateTransmitToReceiveOOBs(*(_QWORD *)(v12 + 8));
        *(_QWORD *)a4[1] = v13;
        a4[1] = v13;
        v10 = (_QWORD *)*v10;
        if ( !v10 )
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
    if ( IppPendPacket(a1) )
    {
      IppTranslateTransmitToReceiveOOBs(v4);
      *(_QWORD *)a4[1] = v15;
      a4[1] = v15;
    }
    else
    {
      IppLbLogAndDropPackets(a3, a1, 264LL, 3758113086LL, 0);
    }
    return 0;
  }
}
