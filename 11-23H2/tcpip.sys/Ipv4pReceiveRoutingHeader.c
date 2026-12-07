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
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r15
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  const UCHAR *v27; // rax
  __int64 v28; // r9
  const UCHAR *v29; // r13
  const UCHAR *v30; // r8
  _QWORD *v31; // rax
  __int64 v32; // rbx
  char v33; // cl
  NL_ADDRESS_TYPE v34; // eax
  unsigned int *v35; // rdx
  int v36; // r15d
  __int16 v37; // cx
  int PacketCount; // eax
  __int64 v39; // r9
  __int64 v40; // r10
  __int16 v41; // cx
  int v42; // eax
  unsigned int v43; // [rsp+58h] [rbp-59h]
  int v44; // [rsp+58h] [rbp-59h]
  unsigned int v45; // [rsp+5Ch] [rbp-55h]
  __int64 *v46; // [rsp+60h] [rbp-51h] BYREF
  int v47; // [rsp+68h] [rbp-49h] BYREF
  int v48; // [rsp+6Ch] [rbp-45h] BYREF
  unsigned __int8 *v49; // [rsp+70h] [rbp-41h]
  unsigned int *v50; // [rsp+78h] [rbp-39h]
  unsigned __int64 v51; // [rsp+80h] [rbp-31h] BYREF
  __int64 v52; // [rsp+88h] [rbp-29h]
  __int64 v53; // [rsp+98h] [rbp-19h]
  _QWORD *v54[2]; // [rsp+A0h] [rbp-11h] BYREF
  _OWORD Storage[2]; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v56; // [rsp+D0h] [rbp+1Fh]

  v52 = *(_QWORD *)(a1 + 192);
  v46 = 0LL;
  v51 = 0LL;
  v56 = 0LL;
  v1 = (__int128 *)a1;
  v2 = 0LL;
  v47 = 0;
  v3 = 0LL;
  v48 = 0;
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
    v43 = v8 - *((unsigned __int8 *)v1 + 304);
    NetioRetreatNetBufferList(v5, v43, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v9, *((_DWORD *)v1 + 77), Storage, 1u, 0);
    v49 = DataBuffer;
    NetioAdvanceNetBufferList(v5, v43);
    v11 = DataBuffer[1];
    v12 = DataBuffer[2] - 1;
    v44 = *((unsigned __int8 *)v1 + 304);
    v45 = v12;
    if ( (unsigned __int8)v11 < 7u || (v53 = v12, v12 > (unsigned __int64)(v11 - 4)) )
    {
      v41 = *(_WORD *)(v7 + 6);
      if ( (__ROR2__(v41 & 0xFF1F, 8) & 0x1FFF) != 0 || (v41 & 0x20) != 0 )
      {
        v42 = 44;
      }
      else
      {
        v42 = *(unsigned __int8 *)(v7 + 9);
      }
      *((_DWORD *)v1 + 11) = v42;
      goto LABEL_60;
    }
    if ( *((_DWORD *)v1 + 62) != 1 )
    {
      goto LABEL_38;
    }
    v13 = &v49[v12];
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v13)
      || (Ipv4UnicastAddressScope(v13), v14 = Ipv4UnicastAddressScope(*((const UCHAR **)v1 + 30)), v15 < v14) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 12, 0, _byteswap_ulong(v12 + v44 + 20), 0);
      goto LABEL_38;
    }
    v16 = *((_QWORD *)v1 + 26);
    v3 = 0LL;
    v17 = *(_DWORD *)(v16 + 24) == 1;
    v18 = *(unsigned int **)(v16 + 8);
    v50 = v18;
    if ( !v17 )
    {
      v16 = 0LL;
    }
    if ( (int)IppRouteToDestinationInternal(v52, v13, v18, v16, (__int64 *)&v46) < 0 )
    {
      if ( (unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
      {
        v46 = 0LL;
        v4 = 0LL;
      }
LABEL_65:
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
      goto LABEL_66;
    }
    v2 = v46;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v46);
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
      PacketCount = IppGetPacketCount((_QWORD *)v5, v21, v22, qword_1C02198D8);
      *(_DWORD *)(v40 + v39 + 116) += PacketCount;
      v2 = v46;
      goto LABEL_38;
    }
LABEL_27:
    if ( (v50[102] & 0x10) == 0
      && (v50 != *(unsigned int **)(v3 + 8) || v49[1] - v45 != 4 || *(_DWORD *)v13 != **((_DWORD **)v1 + 32)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3, 5, 0, 0);
      goto LABEL_38;
    }
    v23 = NetioAllocateAndReferenceCloneNetBufferList(v5, 0LL);
    v24 = v23;
    if ( !v23 )
    {
      goto LABEL_38;
    }
    IppCopyNetBufferListInfo(v23, v5);
    v25 = *((unsigned int *)v1 + 12);
    if ( (int)NetioRetreatNetBufferList(v24, v25, *((unsigned __int16 *)v50 + 65)) < 0 )
    {
      goto LABEL_37;
    }
    NetioRetreatNetBufferList(v5, (unsigned int)v25, 0LL);
    *((_DWORD *)v1 + 12) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v5 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v24 + 8) + 16LL),
      v25,
      (__int64)&v51);
    if ( v51 < v25 )
    {
      goto LABEL_37;
    }
    v27 = (const UCHAR *)NdisGetDataBuffer(*(PNET_BUFFER *)(v24 + 8), v25, 0LL, 4u, 0);
    v28 = v53;
    v29 = v27;
    *((_DWORD *)v27 + 4) = *(_DWORD *)&v49[v53];
    v30 = &v27[(unsigned __int8)v44];
    *(_DWORD *)&v30[v28] = **((_DWORD **)v1 + 30);
    *((_BYTE *)v30 + 2) += 4;
    v31 = IppCopyPacket((__int128 **)v1);
    v32 = (__int64)v31;
    if ( !v31 )
    {
LABEL_37:
      NetioDereferenceNetBufferList(v24, 0LL);
      goto LABEL_38;
    }
    v33 = *((_BYTE *)v31 + 177);
    *((_BYTE *)v31 + 304) = *((_BYTE *)v1 + 304);
    *((_BYTE *)v31 + 177) ^= (*((_BYTE *)v1 + 177) ^ v33) & 0x10;
    IppDereferenceLocalAddress(v31[26]);
    *(_QWORD *)(v32 + 208) = v3;
    if ( *(_DWORD *)v3 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
    }
    else if ( *(_DWORD *)v3 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
      v2 = v46;
    }
    *(_QWORD *)(v32 + 240) = v29 + 16;
    v34 = Ipv4AddressType(v29 + 16);
    v35 = v50;
    *(_DWORD *)(v32 + 248) = v34;
    LOBYTE(v34) = (*(_BYTE *)(v32 + 177) & 0x10) != 0;
    *(_QWORD *)(v32 + 272) = v29;
    *(_QWORD *)(v32 + 8) = v24;
    if ( !IppForwardPackets((__int64)&Ipv4Global, v35, *(_QWORD *)(v3 + 8), v32, v3, 1, v34, &v47, &v48) )
    {
      v36 = v47;
      if ( v47 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v47, v32, 0LL, 0LL, 3, v48) )
      {
        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v32, v36, 0);
      }
      IppCompleteAndFreePacketList((_QWORD *)v32, 0);
LABEL_38:
      *((_DWORD *)v1 + 11) = 59;
      v26 = *((_QWORD *)v1 + 1);
      if ( v26 )
      {
        *(_DWORD *)(v26 + 140) = -1073741285;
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
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v32);
      goto LABEL_38;
    }
    v37 = *((_WORD *)v29 + 3);
    if ( (__ROR2__(v37 & 0xFF1F, 8) & 0x1FFF) == 0 && (v37 & 0x20) == 0 )
    {
      v54[0] = (_QWORD *)v32;
      v54[1] = (_QWORD *)v32;
      IppReceiveHeaderBatch((__int64)&Ipv4Global, v54);
      goto LABEL_38;
    }
    *((_DWORD *)v1 + 11) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v32, 0);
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
        v46 = 0LL;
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
