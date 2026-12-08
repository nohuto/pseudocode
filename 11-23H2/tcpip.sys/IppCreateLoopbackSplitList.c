/*
 * XREFs of IppCreateLoopbackSplitList
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     IppCreateClonePacket
 *     IppCreateStrongClonePacket
 *     IppLbLogAndDropPackets
 *     IppPendPacket
 *     IppTranslateTransmitToReceiveOOBs
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, int *a3, __int64 a4)
{
  __int64 v4; // rbp
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  _QWORD *v10; // r13
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  _QWORD *v14; // rsi
  __int64 v15; // [rsp+20h] [rbp-38h]
  char v16; // [rsp+68h] [rbp+10h]

  v16 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = a4;
  if ( (*(_DWORD *)(v4 + 144) & 0xC) != 0 && *(_DWORD *)(a1 + 248) == 1 )
  {
    *(_BYTE *)(a1 + 178) |= 8u;
  }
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
        {
          break;
        }
        *((_OWORD *)v11 + 1) = 0LL;
        IppTranslateTransmitToReceiveOOBs(a3, v11[1]);
        a2 = v16;
        **(_QWORD **)(a4 + 8) = v12;
        *(_QWORD *)(a4 + 8) = v12;
        v9 = (_QWORD *)*v9;
        if ( !v9 )
        {
          return 1;
        }
      }
      if ( *(_QWORD *)a4 )
      {
        LOBYTE(v15) = 0;
        IppLbLogAndDropPackets((int)a3, *(_QWORD **)a4, 264, -536854209, v15);
        *(_QWORD *)a4 = 0LL;
        *(_QWORD *)(a4 + 8) = a4;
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
      **(_QWORD **)(a4 + 8) = v14;
      *(_QWORD *)(a4 + 8) = v14;
    }
    else
    {
      LOBYTE(v15) = 0;
      IppLbLogAndDropPackets((int)a3, (_QWORD *)a1, 264, -536854210, v15);
    }
    return 0;
  }
}
