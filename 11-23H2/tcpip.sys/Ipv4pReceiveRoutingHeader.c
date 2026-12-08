/*
 * XREFs of Ipv4pReceiveRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     Feature_4180656441__private_IsEnabledDeviceUsage
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppCopyPacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferencePath
 *     IppDereferenceRoute
 *     IppDiscardReceivedPackets
 *     IppForwardPackets
 *     IppFragmentPackets
 *     IppGetNextHopFromPath
 *     IppGetPacketCount
 *     IppGetRouteFromPath
 *     IppIsInvalidSourceAddressStrict
 *     IppReceiveHeaderBatch
 *     IppRouteToDestinationInternal
 *     IppSendError
 *     IppSendErrorListForDiscardReason
 *     Ipv4AddressType
 *     Ipv4UnicastAddressScope
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int128 *v1; // rdi
  __int64 *v2; // r12
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // r13
  __int64 v6; // rcx
  __int64 v7; // r15
  int v8; // ecx
  _NET_BUFFER *v9; // rbx
  unsigned __int8 *DataBuffer; // rbx
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned __int8 *v13; // r15
  SCOPE_LEVEL v14; // eax
  SCOPE_LEVEL v15; // r8d
  __int64 v16; // r9
  bool v17; // zf
  unsigned int *v18; // r8
  _DWORD *NextHopFromPath; // rbx
  __int64 RouteFromPath; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  unsigned __int64 v23; // rbx
  __int64 v24; // rax
  const UCHAR *v25; // rax
  __int64 v26; // r9
  const UCHAR *v27; // r13
  const UCHAR *v28; // r8
  _QWORD *v29; // rax
  __int64 v30; // rbx
  char v31; // cl
  NL_ADDRESS_TYPE v32; // eax
  unsigned int *v33; // rdx
  int v34; // r15d
  __int16 v35; // cx
  int PacketCount; // eax
  __int64 v37; // r9
  __int64 v38; // r10
  __int16 v39; // cx
  int v40; // eax
  unsigned int v41; // [rsp+58h] [rbp-59h]
  int v42; // [rsp+58h] [rbp-59h]
  unsigned int v43; // [rsp+5Ch] [rbp-55h]
  __int64 *v44; // [rsp+60h] [rbp-51h] BYREF
  int v45; // [rsp+68h] [rbp-49h] BYREF
  int v46; // [rsp+6Ch] [rbp-45h] BYREF
  unsigned __int8 *v47; // [rsp+70h] [rbp-41h]
  unsigned int *v48; // [rsp+78h] [rbp-39h]
  unsigned __int64 v49; // [rsp+80h] [rbp-31h] BYREF
  __int64 v50; // [rsp+88h] [rbp-29h]
  __int64 v51; // [rsp+98h] [rbp-19h]
  _QWORD *v52[2]; // [rsp+A0h] [rbp-11h] BYREF
  _OWORD Storage[2]; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v54; // [rsp+D0h] [rbp+1Fh]

  v50 = *(_QWORD *)(a1 + 192);
  v44 = 0LL;
  v49 = 0LL;
  v54 = 0LL;
  v1 = (__int128 *)a1;
  v2 = 0LL;
  v45 = 0;
  v3 = 0LL;
  v46 = 0;
  v4 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v5 = *((_QWORD *)v1 + 1);
    if ( !v5 )
    {
      goto LABEL_60;
    }
    if ( *(int *)(v5 + 140) < 0 )
    {
      goto LABEL_60;
    }
    v6 = *((unsigned int *)v1 + 11);
    if ( !*((_BYTE *)&Ipv4Global + 72 * v6 + 552) )
    {
      goto LABEL_60;
    }
    if ( (_DWORD)v6 != 43 )
    {
      return;
    }
    v7 = *((_QWORD *)v1 + 34);
    if ( *(_BYTE *)(v7 + 9) == 43 || (v8 = *((_DWORD *)v1 + 12), v8 != (unsigned __int8)(4 * (*(_BYTE *)v7 & 0xF))) )
    {
      *(_DWORD *)(v5 + 140) = -1073741250;
      goto LABEL_60;
    }
    if ( dword_1C02196BC == 2 )
    {
      goto LABEL_38;
    }
    v9 = *(_NET_BUFFER **)(v5 + 8);
    v41 = v8 - *((unsigned __int8 *)v1 + 304);
    NetioRetreatNetBufferList(v5, v41, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v9, *((_DWORD *)v1 + 77), Storage, 1u, 0);
    v47 = DataBuffer;
    NetioAdvanceNetBufferList(v5, v41);
    v11 = DataBuffer[1];
    v12 = DataBuffer[2] - 1;
    v42 = *((unsigned __int8 *)v1 + 304);
    v43 = v12;
    if ( (unsigned __int8)v11 < 7u || (v51 = v12, v12 > (unsigned __int64)(v11 - 4)) )
    {
      v39 = *(_WORD *)(v7 + 6);
      if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) != 0 || (v39 & 0x20) != 0 )
      {
        v40 = 44;
      }
      else
      {
        v40 = *(unsigned __int8 *)(v7 + 9);
      }
      *((_DWORD *)v1 + 11) = v40;
      goto LABEL_60;
    }
    if ( *((_DWORD *)v1 + 62) != 1 )
    {
      goto LABEL_38;
    }
    v13 = &v47[v12];
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v13)
      || (Ipv4UnicastAddressScope(v13), v14 = Ipv4UnicastAddressScope(*((const UCHAR **)v1 + 30)), v15 < v14) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 12, 0, _byteswap_ulong(v12 + v42 + 20), 0);
      goto LABEL_38;
    }
    v16 = *((_QWORD *)v1 + 26);
    v3 = 0LL;
    v17 = *(_DWORD *)(v16 + 24) == 1;
    v18 = *(unsigned int **)(v16 + 8);
    v48 = v18;
    if ( !v17 )
    {
      v16 = 0LL;
    }
    if ( (int)IppRouteToDestinationInternal(v50, v13, v18, v16, (__int64 *)&v44) < 0 )
    {
      if ( (unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
      {
        v44 = 0LL;
        v4 = 0LL;
      }
LABEL_65:
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
      goto LABEL_66;
    }
    v2 = v44;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v44);
    if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
    {
      IppDereferencePath((__int64)v2);
    }
    v3 = (__int64)NextHopFromPath;
    if ( !NextHopFromPath )
    {
      goto LABEL_65;
    }
    if ( *NextHopFromPath == 1634496585 && NextHopFromPath[6] != 1 )
    {
      goto LABEL_38;
    }
    v3 = (__int64)NextHopFromPath;
    if ( (*((_BYTE *)v1 + 177) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v2);
      v4 = RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
      {
        v3 = (__int64)NextHopFromPath;
        if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
        {
          IppDereferenceRoute(v4);
        }
        goto LABEL_27;
      }
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
      v3 = (__int64)NextHopFromPath;
      if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() && v4 )
      {
        IppDereferenceRoute(v4);
      }
LABEL_66:
      PacketCount = IppGetPacketCount((_QWORD *)v5);
      *(_DWORD *)(v38 + v37 + 116) += PacketCount;
      v2 = v44;
      goto LABEL_38;
    }
LABEL_27:
    if ( (v48[102] & 0x10) == 0
      && (v48 != *(unsigned int **)(v3 + 8) || v47[1] - v43 != 4 || *(_DWORD *)v13 != **((_DWORD **)v1 + 32)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
      goto LABEL_38;
    }
    v21 = NetioAllocateAndReferenceCloneNetBufferList(v5, 0LL);
    v22 = v21;
    if ( !v21 )
    {
      goto LABEL_38;
    }
    IppCopyNetBufferListInfo(v21, v5);
    v23 = *((unsigned int *)v1 + 12);
    if ( (int)NetioRetreatNetBufferList(v22, v23, *((unsigned __int16 *)v48 + 65)) < 0 )
    {
      goto LABEL_37;
    }
    NetioRetreatNetBufferList(v5, (unsigned int)v23, 0LL);
    *((_DWORD *)v1 + 12) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v5 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v22 + 8) + 16LL),
      v23,
      (__int64)&v49);
    if ( v49 < v23 )
    {
      goto LABEL_37;
    }
    v25 = (const UCHAR *)NdisGetDataBuffer(*(PNET_BUFFER *)(v22 + 8), v23, 0LL, 4u, 0);
    v26 = v51;
    v27 = v25;
    *((_DWORD *)v25 + 4) = *(_DWORD *)&v47[v51];
    v28 = &v25[(unsigned __int8)v42];
    *(_DWORD *)&v28[v26] = **((_DWORD **)v1 + 30);
    *((_BYTE *)v28 + 2) += 4;
    v29 = IppCopyPacket((__int128 **)v1);
    v30 = (__int64)v29;
    if ( !v29 )
    {
LABEL_37:
      NetioDereferenceNetBufferList(v22, 0LL);
      goto LABEL_38;
    }
    v31 = *((_BYTE *)v29 + 177);
    *((_BYTE *)v29 + 304) = *((_BYTE *)v1 + 304);
    *((_BYTE *)v29 + 177) ^= (*((_BYTE *)v1 + 177) ^ v31) & 0x10;
    IppDereferenceLocalAddress(v29[26]);
    *(_QWORD *)(v30 + 208) = v3;
    if ( *(_DWORD *)v3 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
    }
    else if ( *(_DWORD *)v3 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
      v2 = v44;
    }
    *(_QWORD *)(v30 + 240) = v27 + 16;
    v32 = Ipv4AddressType(v27 + 16);
    v33 = v48;
    *(_DWORD *)(v30 + 248) = v32;
    LOBYTE(v32) = (*(_BYTE *)(v30 + 177) & 0x10) != 0;
    *(_QWORD *)(v30 + 272) = v27;
    *(_QWORD *)(v30 + 8) = v22;
    if ( !IppForwardPackets((__int64)&Ipv4Global, v33, *(_QWORD *)(v3 + 8), v30, v3, 1, v32, &v45, &v46) )
    {
      v34 = v45;
      if ( v45 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v45, v30, 0LL, 0LL, 3, v46) )
      {
        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v30, v34, 0);
      }
      IppCompleteAndFreePacketList((_QWORD *)v30, 0);
LABEL_38:
      *((_DWORD *)v1 + 11) = 59;
      v24 = *((_QWORD *)v1 + 1);
      if ( v24 )
      {
        *(_DWORD *)(v24 + 140) = -1073741285;
      }
      if ( !v3 )
      {
        goto LABEL_75;
      }
      goto LABEL_41;
    }
    *((_BYTE *)v1 + 16) |= 2u;
    if ( *(_DWORD *)v3 != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v30);
      goto LABEL_38;
    }
    v35 = *((_WORD *)v27 + 3);
    if ( (__ROR2__(v35 & 0xFF1F, 8) & 0x1FFF) == 0 && (v35 & 0x20) == 0 )
    {
      v52[0] = (_QWORD *)v30;
      v52[1] = (_QWORD *)v30;
      IppReceiveHeaderBatch((__int64)&Ipv4Global, v52);
      goto LABEL_38;
    }
    *((_DWORD *)v1 + 11) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v30, 0);
    if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
    {
      goto LABEL_60;
    }
LABEL_41:
    if ( *(_DWORD *)v3 == 1634496585 )
    {
      IppDereferenceLocalAddress(v3);
    }
    else if ( *(_DWORD *)v3 == 1701736521 )
    {
      IppDereferenceNeighbor(v3);
    }
    v3 = 0LL;
LABEL_75:
    if ( (unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
    {
      if ( v2 )
      {
        IppDereferencePath((__int64)v2);
        v2 = 0LL;
        v44 = 0LL;
      }
      if ( v4 )
      {
        IppDereferenceRoute(v4);
        v4 = 0LL;
      }
    }
LABEL_60:
    v1 = *(__int128 **)v1;
  }
  while ( v1 );
}
