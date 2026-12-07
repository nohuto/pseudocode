/*
 * XREFs of IppIpsPrepareNblForL2Forward
 * Callers:
 *     IppIpsL2ForwardPackets
 * Callees:
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage
 *     FlppSetFlCharacteristics
 *     IppIpsCopyEthernetHeader
 *     IppIpsSegmentNblIfCoalesced
 *     NetioGetDataBufferSafe
 *     NetioRetreatNetBuffer
 */

char __fastcall IppIpsPrepareNblForL2Forward(
        const NET_BUFFER_LIST **a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  char v8; // bp
  const NET_BUFFER_LIST *v9; // r15
  __int64 v10; // r13
  const NET_BUFFER_LIST *v15; // rbx
  _NET_BUFFER *FirstNetBuffer; // rsi
  bool v17; // zf
  int v18; // eax
  char v19; // al
  int v20; // edx
  char v21; // cl
  PVOID v22; // rax
  int v23; // edx

  v8 = a4;
  v9 = *a1;
  v10 = *(_QWORD *)(a2 + 48);
  *a8 = 0;
  if ( !IppIpsSegmentNblIfCoalesced(a1, a2, a3, a8) )
  {
    return 0;
  }
  v15 = *a1;
  FirstNetBuffer = v15->FirstNetBuffer;
  if ( FirstNetBuffer->DataLength > *(_DWORD *)(a3 + 84)
    && !LODWORD(v15->NetBufferListInfo[2])
    && !LODWORD(v15->NetBufferListInfo[22]) )
  {
    *a8 = 940;
    return 0;
  }
  v17 = (unsigned int)Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage() == 0;
  v18 = *(_DWORD *)(v10 + 20);
  if ( !v17 )
  {
    if ( v18 == 6 || (v19 = *(_BYTE *)(v10 + 8), v19 == 14) || !v19 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 120) + 24LL) + 64LL) )
      {
LABEL_49:
        if ( a6 || (a7 & 1) == 0 )
        {
          v15->NetBufferListInfo[0] = 0LL;
        }
        else
        {
          v22 = v15->NetBufferListInfo[0];
          v15->NetBufferListInfo[0] = 0LL;
          v23 = v8 & 1 | (v8 != 0 ? 16 : 18);
          LODWORD(v15->NetBufferListInfo[0]) = v23;
          if ( ((unsigned __int8)v22 & 8) != 0 )
          {
            LODWORD(v15->NetBufferListInfo[0]) = v23 | (unsigned int)v22 & 0x3FF0000 | 4;
          }
          else if ( ((unsigned __int8)v22 & 0x10) != 0 )
          {
            LODWORD(v15->NetBufferListInfo[0]) = v23 | 8;
          }
        }
        return 1;
      }
      v15->Scratch = 0LL;
      if ( *(_DWORD *)(v10 + 20) != 6 && *(_BYTE *)(v10 + 8) != 14 )
      {
        if ( a4 )
        {
          v15->NetBufferListInfo[7] = (PVOID)8;
          v15->NblFlags |= 0x200u;
        }
        else
        {
          v15->NetBufferListInfo[7] = (PVOID)56710;
          v15->NblFlags |= 0x400u;
        }
LABEL_24:
        if ( a5 )
        {
          goto LABEL_25;
        }
LABEL_48:
        v8 = a4;
        goto LABEL_49;
      }
      if ( FirstNetBuffer->DataOffset >= 0xE )
      {
        do
        {
          NetioRetreatNetBuffer(FirstNetBuffer, 0xEu, 0);
          FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        }
        while ( FirstNetBuffer );
        if ( v15 == v9 )
        {
          if ( a5 )
          {
            goto LABEL_25;
          }
        }
        else if ( a5 )
        {
          IppIpsCopyEthernetHeader((__int64)v15, (__int64)v9);
LABEL_25:
          v20 = (LODWORD(v15->NetBufferListInfo[4]) >> 4) & 0xFFF;
          if ( !v20 )
          {
            v20 = *(_DWORD *)(a2 + 1020);
          }
          FlppSetFlCharacteristics((__int64)v15, v20, v10);
          goto LABEL_48;
        }
        v15->Scratch = NetioGetDataBufferSafe((__int64)v15->FirstNetBuffer);
        goto LABEL_24;
      }
LABEL_42:
      *a8 = 939;
      return 0;
    }
LABEL_40:
    *a8 = 941;
    return 0;
  }
  if ( v18 != 23 )
  {
    if ( v18 == 6 )
    {
      goto LABEL_41;
    }
    goto LABEL_32;
  }
  if ( !a5 )
  {
LABEL_32:
    v21 = *(_BYTE *)(v10 + 8);
    if ( v21 != 14 )
    {
      if ( v21 || (unsigned int)(v18 - 243) > 1 )
      {
        goto LABEL_40;
      }
      if ( a4 )
      {
        v15->NetBufferListInfo[7] = (PVOID)8;
        v15->NblFlags |= 0x200u;
      }
      else
      {
        v15->NetBufferListInfo[7] = (PVOID)56710;
        v15->NblFlags |= 0x400u;
      }
      goto LABEL_37;
    }
LABEL_41:
    if ( FirstNetBuffer->DataOffset < 0xE )
    {
      goto LABEL_42;
    }
    do
    {
      NetioRetreatNetBuffer(FirstNetBuffer, 0xEu, 0);
      FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    }
    while ( FirstNetBuffer );
    if ( v15 != v9 )
    {
      if ( a5 )
      {
        IppIpsCopyEthernetHeader((__int64)v15, (__int64)v9);
        goto LABEL_38;
      }
LABEL_47:
      v15->Scratch = NetioGetDataBufferSafe((__int64)v15->FirstNetBuffer);
      goto LABEL_48;
    }
LABEL_37:
    if ( a5 )
    {
LABEL_38:
      v15->Scratch = 0LL;
      goto LABEL_25;
    }
    goto LABEL_47;
  }
  return 1;
}
