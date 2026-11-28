/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C01B1830
 * Callers:
 *     <none>
 * Callees:
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     IppGetNextHopFromPath @ 0x1C004AB7C (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C007A9B0 (Ipv4AddressType.c)
 *     IppCopyPacket @ 0x1C0083ABC (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C008BC60 (IppGetPacketCount.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppCopyNetBufferListInfo @ 0x1C00ACCD0 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1C00BF160 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_4180656441__private_IsEnabledDeviceUsage @ 0x1C00D41E8 (Feature_4180656441__private_IsEnabledDeviceUsage.c)
 *     Ipv4UnicastAddressScope @ 0x1C013E5BC (Ipv4UnicastAddressScope.c)
 *     IppDereferencePath @ 0x1C017F13C (IppDereferencePath.c)
 *     IppGetRouteFromPath @ 0x1C0184F28 (IppGetRouteFromPath.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C019BB90 (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pReceiveRoutingHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int128 *v5; // rdi
  __int64 *v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r15
  int v12; // ecx
  struct _NET_BUFFER *v13; // rbx
  unsigned __int8 *DataBuffer; // rbx
  __int64 v15; // rax
  unsigned int v16; // ebx
  const IN6_ADDR *v17; // r15
  SCOPE_LEVEL v18; // eax
  SCOPE_LEVEL v19; // r8d
  __int64 v20; // r9
  bool v21; // zf
  __int64 v22; // r8
  _DWORD *NextHopFromPath; // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 RouteFromPath; // rax
  __int64 v27; // rax
  __int64 v28; // r15
  unsigned __int64 v29; // rbx
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // rax
  const UCHAR *v33; // rax
  __int64 v34; // r9
  const UCHAR *v35; // r13
  const UCHAR *v36; // r8
  _QWORD *v37; // rax
  __int64 v38; // rbx
  char v39; // cl
  NL_ADDRESS_TYPE v40; // eax
  unsigned int *v41; // rdx
  int v42; // r15d
  __int16 v43; // cx
  int PacketCount; // eax
  __int64 v45; // r9
  __int64 v46; // r10
  __int16 v47; // cx
  unsigned int v48; // [rsp+58h] [rbp-59h]
  int v49; // [rsp+58h] [rbp-59h]
  unsigned int v50; // [rsp+5Ch] [rbp-55h]
  __int64 *v51; // [rsp+60h] [rbp-51h] BYREF
  int v52; // [rsp+68h] [rbp-49h] BYREF
  int v53; // [rsp+6Ch] [rbp-45h] BYREF
  unsigned __int8 *v54; // [rsp+70h] [rbp-41h]
  __int64 v55; // [rsp+78h] [rbp-39h]
  unsigned __int64 v56; // [rsp+80h] [rbp-31h] BYREF
  __int64 v57; // [rsp+88h] [rbp-29h]
  __int64 v58; // [rsp+98h] [rbp-19h]
  _QWORD *v59[2]; // [rsp+A0h] [rbp-11h] BYREF
  _OWORD Storage[2]; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v61; // [rsp+D0h] [rbp+1Fh]

  v57 = *(_QWORD *)(a1 + 192);
  v51 = 0LL;
  result = 0LL;
  v56 = 0LL;
  v61 = 0LL;
  v5 = (__int128 *)a1;
  v6 = 0LL;
  v52 = 0;
  v7 = 0LL;
  v53 = 0;
  v8 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v9 = *((_QWORD *)v5 + 1);
    if ( !v9 )
      goto LABEL_60;
    if ( *(int *)(v9 + 140) < 0 )
      goto LABEL_60;
    v10 = *((unsigned int *)v5 + 11);
    result = 9 * v10;
    if ( !*((_BYTE *)&Ipv4Global + 72 * v10 + 552) )
      goto LABEL_60;
    if ( (_DWORD)v10 != 43 )
      return result;
    v11 = *((_QWORD *)v5 + 34);
    if ( *(_BYTE *)(v11 + 9) == 43
      || (v12 = *((_DWORD *)v5 + 12), result = (unsigned __int8)(4 * (*(_BYTE *)v11 & 0xF)), v12 != (_DWORD)result) )
    {
      *(_DWORD *)(v9 + 140) = -1073741250;
      goto LABEL_60;
    }
    if ( dword_1C02196BC == 2 )
      goto LABEL_38;
    v13 = *(struct _NET_BUFFER **)(v9 + 8);
    v48 = v12 - *((unsigned __int8 *)v5 + 304);
    NetioRetreatNetBufferList(v9, v48, 0LL, a4);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v13, *((_DWORD *)v5 + 77), Storage, 1u, 0);
    v54 = DataBuffer;
    NetioAdvanceNetBufferList(v9, v48);
    v15 = DataBuffer[1];
    v16 = DataBuffer[2] - 1;
    v49 = *((unsigned __int8 *)v5 + 304);
    v50 = v16;
    if ( (unsigned __int8)v15 < 7u || (v58 = v16, v16 > (unsigned __int64)(v15 - 4)) )
    {
      v47 = *(_WORD *)(v11 + 6);
      if ( (__ROR2__(v47 & 0xFF1F, 8) & 0x1FFF) != 0 || (v47 & 0x20) != 0 )
        result = 44LL;
      else
        result = *(unsigned __int8 *)(v11 + 9);
      *((_DWORD *)v5 + 11) = result;
      goto LABEL_60;
    }
    if ( *((_DWORD *)v5 + 62) != 1 )
      goto LABEL_38;
    v17 = (const IN6_ADDR *)&v54[v16];
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v17)
      || (Ipv4UnicastAddressScope(v17->u.Byte), v18 = Ipv4UnicastAddressScope(*((const UCHAR **)v5 + 30)), v19 < v18) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v5, 12, 0, _byteswap_ulong(v16 + v49 + 20), 0);
      goto LABEL_38;
    }
    v20 = *((_QWORD *)v5 + 26);
    v7 = 0LL;
    v21 = *(_DWORD *)(v20 + 24) == 1;
    v22 = *(_QWORD *)(v20 + 8);
    v55 = v22;
    if ( !v21 )
      v20 = 0LL;
    if ( (int)IppRouteToDestinationInternal(v57, (__int64)v17, v22, v20, (__int64)&v51) < 0 )
    {
      if ( (unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
      {
        v51 = 0LL;
        v8 = 0LL;
      }
LABEL_65:
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v5, 3, 5, 0, 0);
      goto LABEL_66;
    }
    v6 = v51;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v51);
    if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
      IppDereferencePath((__int64)v6);
    v7 = (__int64)NextHopFromPath;
    if ( !NextHopFromPath )
      goto LABEL_65;
    if ( *NextHopFromPath == 1634496585 && NextHopFromPath[6] != 1 )
      goto LABEL_38;
    v7 = (__int64)NextHopFromPath;
    if ( (*((_BYTE *)v5 + 177) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v6);
      v8 = RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
      {
        v7 = (__int64)NextHopFromPath;
        if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() )
          IppDereferenceRoute(v8);
        goto LABEL_27;
      }
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v5, 3, 5, 0, 0);
      v7 = (__int64)NextHopFromPath;
      if ( !(unsigned int)Feature_4180656441__private_IsEnabledDeviceUsage() && v8 )
        IppDereferenceRoute(v8);
LABEL_66:
      PacketCount = IppGetPacketCount((_QWORD *)v9);
      *(_DWORD *)(v46 + v45 + 116) += PacketCount;
      v6 = v51;
      goto LABEL_38;
    }
LABEL_27:
    if ( (*(_BYTE *)(v55 + 408) & 0x10) == 0
      && (v55 != *(_QWORD *)(v7 + 8) || v54[1] - v50 != 4 || *(_DWORD *)v17->u.Byte != **((_DWORD **)v5 + 32)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v5, 3, 5, 0, 0);
      goto LABEL_38;
    }
    v27 = NetioAllocateAndReferenceCloneNetBufferList(v9, 0LL, v24, v25);
    v28 = v27;
    if ( !v27 )
      goto LABEL_38;
    IppCopyNetBufferListInfo(v27, v9);
    v29 = *((unsigned int *)v5 + 12);
    if ( (int)NetioRetreatNetBufferList(v28, v29, *(unsigned __int16 *)(v55 + 130), v30) < 0 )
      goto LABEL_37;
    NetioRetreatNetBufferList(v9, (unsigned int)v29, 0LL, v31);
    *((_DWORD *)v5 + 12) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v9 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
      v29,
      &v56);
    if ( v56 < v29 )
      goto LABEL_37;
    v33 = (const UCHAR *)NdisGetDataBuffer(*(PNET_BUFFER *)(v28 + 8), v29, 0LL, 4u, 0);
    v34 = v58;
    v35 = v33;
    *((_DWORD *)v33 + 4) = *(_DWORD *)&v54[v58];
    v36 = &v33[(unsigned __int8)v49];
    *(_DWORD *)&v36[v34] = **((_DWORD **)v5 + 30);
    *((_BYTE *)v36 + 2) += 4;
    v37 = IppCopyPacket((__int128 **)v5);
    v38 = (__int64)v37;
    if ( !v37 )
    {
LABEL_37:
      NetioDereferenceNetBufferList(v28, 0LL);
      goto LABEL_38;
    }
    v39 = *((_BYTE *)v37 + 177);
    *((_BYTE *)v37 + 304) = *((_BYTE *)v5 + 304);
    *((_BYTE *)v37 + 177) ^= (*((_BYTE *)v5 + 177) ^ v39) & 0x10;
    IppDereferenceLocalAddress(v37[26]);
    *(_QWORD *)(v38 + 208) = v7;
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 32), 1);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
      v6 = v51;
    }
    *(_QWORD *)(v38 + 240) = v35 + 16;
    v40 = Ipv4AddressType(v35 + 16);
    v41 = (unsigned int *)v55;
    *(_DWORD *)(v38 + 248) = v40;
    LOBYTE(v40) = (*(_BYTE *)(v38 + 177) & 0x10) != 0;
    *(_QWORD *)(v38 + 272) = v35;
    *(_QWORD *)(v38 + 8) = v28;
    if ( !IppForwardPackets((__int64)&Ipv4Global, v41, *(_QWORD *)(v7 + 8), v38, v7, 1, v40, &v52, &v53) )
    {
      v42 = v52;
      if ( v52 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v52, v38, 0LL, 0LL, 3, v53) )
        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v38, v42, 0);
      IppCompleteAndFreePacketList((_QWORD *)v38, 0);
LABEL_38:
      *((_DWORD *)v5 + 11) = 59;
      v32 = *((_QWORD *)v5 + 1);
      if ( v32 )
        *(_DWORD *)(v32 + 140) = -1073741285;
      if ( !v7 )
        goto LABEL_75;
      goto LABEL_41;
    }
    *((_BYTE *)v5 + 16) |= 2u;
    if ( *(_DWORD *)v7 != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (__int64 *)v38);
      goto LABEL_38;
    }
    v43 = *((_WORD *)v35 + 3);
    if ( (__ROR2__(v43 & 0xFF1F, 8) & 0x1FFF) == 0 && (v43 & 0x20) == 0 )
    {
      v59[0] = (_QWORD *)v38;
      v59[1] = (_QWORD *)v38;
      IppReceiveHeaderBatch((__int64)&Ipv4Global, v59);
      goto LABEL_38;
    }
    *((_DWORD *)v5 + 11) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v38, 0);
    result = Feature_4180656441__private_IsEnabledDeviceUsage();
    if ( !(_DWORD)result )
      goto LABEL_60;
LABEL_41:
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      IppDereferenceLocalAddress(v7);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      IppDereferenceNeighbor(v7);
    }
    v7 = 0LL;
LABEL_75:
    result = Feature_4180656441__private_IsEnabledDeviceUsage();
    if ( (_DWORD)result )
    {
      if ( v6 )
      {
        result = IppDereferencePath((__int64)v6);
        v6 = 0LL;
        v51 = 0LL;
      }
      if ( v8 )
      {
        result = IppDereferenceRoute(v8);
        v8 = 0LL;
      }
    }
LABEL_60:
    v5 = *(__int128 **)v5;
  }
  while ( v5 );
  return result;
}
