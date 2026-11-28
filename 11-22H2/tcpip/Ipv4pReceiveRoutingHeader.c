/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C01B0980
 * Callers:
 *     <none>
 * Callees:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0040390 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppReceiveHeaderBatch @ 0x1C00426D0 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 *     IppGetNextHopFromPath @ 0x1C004A3EC (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C007A010 (Ipv4AddressType.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 *     IppCopyNetBufferListInfo @ 0x1C00AC450 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1C00BE830 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Ipv4UnicastAddressScope @ 0x1C013DA9C (Ipv4UnicastAddressScope.c)
 *     IppGetRouteFromPath @ 0x1C01841D4 (IppGetRouteFromPath.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C019AE30 (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 *v4; // rdi
  _DWORD *v5; // r14
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // r15d
  struct _NET_BUFFER *v10; // rbx
  unsigned int v11; // r15d
  unsigned __int8 *DataBuffer; // rbx
  __int64 v13; // rcx
  unsigned int v14; // r15d
  int v15; // r12d
  const IN6_ADDR *v16; // rbx
  SCOPE_LEVEL v17; // eax
  SCOPE_LEVEL v18; // r8d
  __int64 v19; // r9
  __int64 v20; // r12
  bool v21; // zf
  __int64 NextHopFromPath; // rsi
  __int64 v23; // r8
  volatile signed __int32 *v24; // rdx
  __int64 RouteFromPath; // rax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // r10
  __int64 v29; // rax
  __int64 v30; // r15
  unsigned __int64 v31; // r14
  __int64 v32; // r9
  __int64 v33; // r9
  char *v34; // rax
  __int64 v35; // r9
  char *v36; // r14
  char *v37; // r8
  const UCHAR *v38; // r12
  _QWORD *v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  char v42; // cl
  NL_ADDRESS_TYPE v43; // eax
  unsigned int *v44; // rdx
  int v45; // r14d
  __int16 v46; // cx
  int PacketCount; // eax
  __int64 v48; // r10
  __int16 v49; // cx
  int v50; // eax
  int v51; // [rsp+58h] [rbp-59h] BYREF
  int v52; // [rsp+5Ch] [rbp-55h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-51h] BYREF
  int v54; // [rsp+68h] [rbp-49h]
  unsigned __int64 v55; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int8 *v56; // [rsp+78h] [rbp-39h]
  __int64 v57; // [rsp+88h] [rbp-29h]
  const IN6_ADDR *v58; // [rsp+90h] [rbp-21h]
  __int64 v59; // [rsp+98h] [rbp-19h]
  unsigned int *v60; // [rsp+A0h] [rbp-11h]
  _QWORD *v61[2]; // [rsp+A8h] [rbp-9h] BYREF
  _OWORD Storage[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v63; // [rsp+D8h] [rbp+27h]

  v57 = *(_QWORD *)(a1 + 192);
  Entry = 0LL;
  v63 = 0LL;
  v4 = (__int128 *)a1;
  v5 = 0LL;
  v55 = 0LL;
  v51 = 0;
  v52 = 0;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v6 = *((_QWORD *)v4 + 1);
    if ( !v6 )
      goto LABEL_74;
    if ( *(int *)(v6 + 140) < 0 )
      goto LABEL_74;
    v7 = *((unsigned int *)v4 + 11);
    if ( !*((_BYTE *)&Ipv4Global + 72 * v7 + 552) )
      goto LABEL_74;
    if ( (_DWORD)v7 != 43 )
      return;
    v8 = *((_QWORD *)v4 + 34);
    if ( *(_BYTE *)(v8 + 9) == 43 || (v9 = *((_DWORD *)v4 + 12), v9 != (unsigned __int8)(4 * (*(_BYTE *)v8 & 0xF))) )
    {
      *(_DWORD *)(v6 + 140) = -1073741250;
      goto LABEL_74;
    }
    if ( dword_1C02186BC != 2 )
    {
      v10 = *(struct _NET_BUFFER **)(v6 + 8);
      v11 = v9 - *((unsigned __int8 *)v4 + 304);
      NetioRetreatNetBufferList(*((_QWORD *)v4 + 1), v11, 0LL, a4);
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v10, *((_DWORD *)v4 + 77), Storage, 1u, 0);
      v56 = DataBuffer;
      NetioAdvanceNetBufferList(v6, v11);
      v13 = DataBuffer[1];
      v14 = DataBuffer[2] - 1;
      v15 = *((unsigned __int8 *)v4 + 304);
      v54 = v15;
      if ( (unsigned __int8)v13 < 7u || (v59 = v14, v14 > (unsigned __int64)(v13 - 4)) )
      {
        v49 = *(_WORD *)(v8 + 6);
        if ( (__ROR2__(v49 & 0xFF1F, 8) & 0x1FFF) != 0 || (v49 & 0x20) != 0 )
          v50 = 44;
        else
          v50 = *(unsigned __int8 *)(v8 + 9);
        *((_DWORD *)v4 + 11) = v50;
        goto LABEL_74;
      }
      if ( *((_DWORD *)v4 + 62) == 1 )
      {
        v16 = (const IN6_ADDR *)&DataBuffer[v14];
        v58 = v16;
        if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v16)
          || (Ipv4UnicastAddressScope(v16->u.Byte), v17 = Ipv4UnicastAddressScope(*((const UCHAR **)v4 + 30)), v18 < v17) )
        {
          IppSendError(0, (__int64)&Ipv4Global, (__int64)v4, 12, 0, _byteswap_ulong(v14 + v15 + 20), 0);
          goto LABEL_42;
        }
        v19 = *((_QWORD *)v4 + 26);
        v20 = *(_QWORD *)(v19 + 8);
        v21 = *(_DWORD *)(v19 + 24) == 1;
        v60 = (unsigned int *)v20;
        if ( !v21 )
          v19 = 0LL;
        if ( (int)IppRouteToDestinationInternal(v57, (__int64)v16, v20, v19, (__int64)&Entry) < 0 )
        {
          v5 = 0LL;
LABEL_64:
          IppSendError(0, (__int64)&Ipv4Global, (__int64)v4, 3, 5, 0, 0);
          PacketCount = IppGetPacketCount((_QWORD *)v6);
          *(_DWORD *)(v48 + a4 + 116) += PacketCount;
          goto LABEL_42;
        }
        NextHopFromPath = IppGetNextHopFromPath((__int64)Entry);
        v24 = (volatile signed __int32 *)Entry;
        v21 = *((_DWORD *)Entry + 20) == 0;
        *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v21 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v24 + 20, 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive((unsigned int *)Entry);
        v5 = (_DWORD *)NextHopFromPath;
        if ( !NextHopFromPath )
          goto LABEL_64;
        if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
          goto LABEL_42;
        if ( (*((_BYTE *)v4 + 177) & 0x10) != 0 )
        {
          RouteFromPath = IppGetRouteFromPath((__int64 *)Entry);
          v26 = RouteFromPath;
          if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
          {
            IppSendError(0, (__int64)&Ipv4Global, (__int64)v4, 3, 5, 0, 0);
            if ( v26 )
              IppDereferenceRoute(v26);
            v27 = IppGetPacketCount((_QWORD *)v6);
            *(_DWORD *)(v28 + a4 + 116) += v27;
LABEL_35:
            v5 = (_DWORD *)NextHopFromPath;
            goto LABEL_42;
          }
          IppDereferenceRoute(RouteFromPath);
          v16 = v58;
        }
        if ( (*(_BYTE *)(v20 + 408) & 0x10) != 0
          || v20 == *(_QWORD *)(NextHopFromPath + 8)
          && v56[1] - v14 == 4
          && *(_DWORD *)v16->u.Byte == **((_DWORD **)v4 + 32) )
        {
          v29 = NetioAllocateAndReferenceCloneNetBufferList(v6, 0LL, v23, a4);
          v30 = v29;
          v5 = (_DWORD *)NextHopFromPath;
          if ( !v29 )
            goto LABEL_42;
          IppCopyNetBufferListInfo(v29, v6);
          v31 = *((unsigned int *)v4 + 12);
          if ( (int)NetioRetreatNetBufferList(v30, v31, *(unsigned __int16 *)(v20 + 130), v32) < 0
            || (NetioRetreatNetBufferList(v6, (unsigned int)v31, 0LL, v33),
                *((_DWORD *)v4 + 12) = 0,
                RtlCopyMdlToMdl(
                  *(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v6 + 8) + 16LL),
                  *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v30 + 8) + 16LL),
                  v31,
                  &v55),
                v55 < v31) )
          {
            NetioDereferenceNetBufferList(v30, 0LL);
          }
          else
          {
            v34 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v30 + 8), v31, 0LL, 4u, 0);
            v35 = v59;
            v36 = v34;
            v37 = &v34[(unsigned __int8)v54];
            v38 = (const UCHAR *)(v34 + 16);
            *((_DWORD *)v34 + 4) = *(_DWORD *)&v56[v59];
            *(_DWORD *)&v37[v35] = **((_DWORD **)v4 + 30);
            v37[2] += 4;
            v39 = IppCopyPacket((__int128 **)v4);
            v40 = (__int64)v39;
            if ( !v39 )
            {
              NetioDereferenceNetBufferList(v30, 0LL);
              v5 = (_DWORD *)NextHopFromPath;
              goto LABEL_42;
            }
            v42 = *((_BYTE *)v39 + 177);
            *((_BYTE *)v39 + 304) = *((_BYTE *)v4 + 304);
            *((_BYTE *)v39 + 177) ^= (*((_BYTE *)v4 + 177) ^ v42) & 0x10;
            IppDereferenceLocalAddress(v39[26]);
            *(_QWORD *)(v40 + 208) = NextHopFromPath;
            if ( *(_DWORD *)NextHopFromPath == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
            }
            else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
            }
            *(_QWORD *)(v40 + 240) = v38;
            v43 = Ipv4AddressType(v38);
            v44 = v60;
            *(_DWORD *)(v40 + 248) = v43;
            LOBYTE(v43) = *(_BYTE *)(v40 + 177);
            *(_QWORD *)(v40 + 8) = v30;
            *(_QWORD *)(v40 + 272) = v36;
            if ( IppForwardPackets(
                   (__int64)&Ipv4Global,
                   v44,
                   *(_QWORD *)(NextHopFromPath + 8),
                   v40,
                   NextHopFromPath,
                   1,
                   (v43 & 0x10) != 0,
                   &v51,
                   &v52) )
            {
              *((_BYTE *)v4 + 16) |= 2u;
              if ( *(_DWORD *)NextHopFromPath == 1634496585 )
              {
                v46 = *((_WORD *)v36 + 3);
                if ( (__ROR2__(v46 & 0xFF1F, 8) & 0x1FFF) != 0 || (v46 & 0x20) != 0 )
                {
                  *((_DWORD *)v4 + 11) = 44;
                  IppCompleteAndFreePacketList((_QWORD *)v40, 0);
                  v5 = (_DWORD *)NextHopFromPath;
                  goto LABEL_74;
                }
                v61[0] = (_QWORD *)v40;
                v61[1] = (_QWORD *)v40;
                IppReceiveHeaderBatch((__int64)&Ipv4Global, v61);
              }
              else
              {
                IppFragmentPackets((__int64)&Ipv4Global, (__int64 *)v40);
              }
            }
            else
            {
              v45 = v51;
              if ( v51 != 257
                && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v51, v40, 0LL, 0LL, 3, v52) )
              {
                IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v40, v45, 0);
              }
              IppCompleteAndFreePacketList((_QWORD *)v40, 0);
            }
          }
        }
        else
        {
          IppSendError(0, (__int64)&Ipv4Global, (__int64)v4, 3, 5, 0, 0);
        }
        goto LABEL_35;
      }
    }
LABEL_42:
    *((_DWORD *)v4 + 11) = 59;
    v41 = *((_QWORD *)v4 + 1);
    if ( v41 )
      *(_DWORD *)(v41 + 140) = -1073741285;
    if ( v5 )
    {
      if ( *v5 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v5);
      }
      else if ( *v5 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v5);
      }
      v5 = 0LL;
    }
LABEL_74:
    v4 = *(__int128 **)v4;
  }
  while ( v4 );
}
