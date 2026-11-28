/*
 * XREFs of IppIpsPrepareNblForL2Forward @ 0x1C01971F0
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1C01965C4 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage @ 0x1C00D3474 (Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage.c)
 *     NetioGetDataBufferSafe @ 0x1C0145DB4 (NetioGetDataBufferSafe.c)
 *     FlppSetFlCharacteristics @ 0x1C0187408 (FlppSetFlCharacteristics.c)
 *     IppIpsCopyEthernetHeader @ 0x1C0195EA0 (IppIpsCopyEthernetHeader.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C0197698 (IppIpsSegmentNblIfCoalesced.c)
 */

char __fastcall IppIpsPrepareNblForL2Forward(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  char v8; // bp
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v15; // rbx
  struct _NET_BUFFER *Alignment; // rsi
  bool v17; // zf
  int v18; // eax
  char v19; // al
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // edx

  v8 = a4;
  v9 = *a1;
  v10 = *(_QWORD *)(a2 + 48);
  *a8 = 0;
  if ( !(unsigned __int8)IppIpsSegmentNblIfCoalesced(a1, a2, a3, a8) )
    return 0;
  v15 = *a1;
  Alignment = *(struct _NET_BUFFER **)(v15 + 8);
  if ( Alignment->DataLength > *(_DWORD *)(a3 + 84) && !*(_DWORD *)(v15 + 160) && !*(_DWORD *)(v15 + 320) )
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
          *(_QWORD *)(v15 + 144) = 0LL;
        }
        else
        {
          v26 = *(_QWORD *)(v15 + 144);
          *(_QWORD *)(v15 + 144) = 0LL;
          v27 = v8 & 1 | (v8 != 0 ? 16 : 18);
          *(_DWORD *)(v15 + 144) = v27;
          if ( (v26 & 8) != 0 )
          {
            *(_DWORD *)(v15 + 144) = v27 | v26 & 0x3FF0000 | 4;
          }
          else if ( (v26 & 0x10) != 0 )
          {
            *(_DWORD *)(v15 + 144) = v27 | 8;
          }
        }
        return 1;
      }
      *(_QWORD *)(v15 + 112) = 0LL;
      if ( *(_DWORD *)(v10 + 20) != 6 && *(_BYTE *)(v10 + 8) != 14 )
      {
        if ( a4 )
        {
          *(_QWORD *)(v15 + 200) = 8LL;
          *(_DWORD *)(v15 + 128) |= 0x200u;
        }
        else
        {
          *(_QWORD *)(v15 + 200) = 56710LL;
          *(_DWORD *)(v15 + 128) |= 0x400u;
        }
LABEL_24:
        if ( a5 )
          goto LABEL_25;
LABEL_48:
        v8 = a4;
        goto LABEL_49;
      }
      if ( Alignment->DataOffset >= 0xE )
      {
        do
        {
          NetioRetreatNetBuffer(Alignment, 0xEu, 0);
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        }
        while ( Alignment );
        if ( v15 == v9 )
        {
          if ( a5 )
            goto LABEL_25;
        }
        else if ( a5 )
        {
          IppIpsCopyEthernetHeader(v15, v9, v20, v21);
LABEL_25:
          v22 = (*(_DWORD *)(v15 + 176) >> 4) & 0xFFF;
          if ( ((*(_DWORD *)(v15 + 176) >> 4) & 0xFFF) == 0 )
            v22 = *(unsigned int *)(a2 + 1020);
          FlppSetFlCharacteristics(v15, v22, v10);
          goto LABEL_48;
        }
        *(_QWORD *)(v15 + 112) = NetioGetDataBufferSafe(*(_QWORD *)(v15 + 8));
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
      goto LABEL_41;
    goto LABEL_32;
  }
  if ( !a5 )
  {
LABEL_32:
    v23 = *(_BYTE *)(v10 + 8);
    if ( v23 != 14 )
    {
      if ( v23 || (unsigned int)(v18 - 243) > 1 )
        goto LABEL_40;
      if ( a4 )
      {
        *(_QWORD *)(v15 + 200) = 8LL;
        *(_DWORD *)(v15 + 128) |= 0x200u;
      }
      else
      {
        *(_QWORD *)(v15 + 200) = 56710LL;
        *(_DWORD *)(v15 + 128) |= 0x400u;
      }
      goto LABEL_37;
    }
LABEL_41:
    if ( Alignment->DataOffset < 0xE )
      goto LABEL_42;
    do
    {
      NetioRetreatNetBuffer(Alignment, 0xEu, 0);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    }
    while ( Alignment );
    if ( v15 != v9 )
    {
      if ( a5 )
      {
        IppIpsCopyEthernetHeader(v15, v9, v24, v25);
        goto LABEL_38;
      }
LABEL_47:
      *(_QWORD *)(v15 + 112) = NetioGetDataBufferSafe(*(_QWORD *)(v15 + 8));
      goto LABEL_48;
    }
LABEL_37:
    if ( a5 )
    {
LABEL_38:
      *(_QWORD *)(v15 + 112) = 0LL;
      goto LABEL_25;
    }
    goto LABEL_47;
  }
  return 1;
}
