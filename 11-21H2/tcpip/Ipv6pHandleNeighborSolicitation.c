/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C0002460
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00029B0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00692A8 (TtStartTimerEx.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppPktMonToIcmpDropReason @ 0x1C00C8D34 (IppPktMonToIcmpDropReason.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const IN6_ADDR *v3; // rsi
  __int64 v5; // r14
  struct _NET_BUFFER *v7; // rbp
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 *v10; // rax
  __int64 v11; // rdi
  bool v12; // zf
  int v13; // ecx
  int v14; // r9d
  _BYTE *v15; // r15
  __int64 v16; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v22; // rbp
  unsigned __int64 v23; // rsi
  int v24; // ett
  unsigned int started; // eax
  unsigned __int8 v26; // [rsp+40h] [rbp-88h]
  unsigned int v27; // [rsp+44h] [rbp-84h] BYREF
  __int64 v28; // [rsp+48h] [rbp-80h] BYREF
  __int64 v29; // [rsp+50h] [rbp-78h]
  __int128 Storage; // [rsp+58h] [rbp-70h] BYREF
  __int64 v31; // [rsp+68h] [rbp-60h]
  _BYTE v32[32]; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(const IN6_ADDR **)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 216);
  v27 = 0;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = *(_QWORD *)(a2 + 208);
  v9 = *(_QWORD *)(v8 + 8);
  v10 = *(__int64 **)(v8 + 16);
  v29 = v9;
  v11 = *v10;
  v12 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  Storage = 0LL;
  v31 = 0LL;
  v26 = *(_BYTE *)(*(_QWORD *)(v9 + 48) + 10LL);
  v28 = 0LL;
  if ( !v12 || (*(_BYTE *)(a2 + 179) & 1) != 0 )
  {
    v13 = -536853948;
    v14 = 42;
    goto LABEL_34;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) != 0xFF )
  {
    v13 = -536854071;
    v14 = 17;
LABEL_34:
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    return LogIcmpReceiveDrop(
             (int)&Ipv6Global,
             135,
             *(_BYTE *)(a1 + 1),
             v14,
             *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
             a2,
             8,
             v13);
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v13 = -536854070;
    v14 = 18;
    goto LABEL_34;
  }
  if ( v7->DataLength < 0x18 )
  {
    v13 = -536854069;
    v14 = 15;
    goto LABEL_34;
  }
  v15 = (char *)NdisGetDataBuffer(v7, 0x18u, &Storage, 1u, 0) + 8;
  if ( *v15 == 0xFF )
  {
    v13 = -536854068;
LABEL_11:
    v14 = 32;
    goto LABEL_34;
  }
  NetioAdvanceNetBuffer(v7, 24LL);
  v16 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 0x210;
  LOBYTE(v16) = (_DWORD)v16 == 16;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v7, 1LL, v16, v26, &v28, v32);
  NetioRetreatNetBuffer(v7, 24LL);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v13 = -536854067;
    v14 = 27;
    goto LABEL_34;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v3) )
  {
    if ( *(_QWORD *)v11 != *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte
      || *(_DWORD *)(v11 + 8) != *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4]
      || *(_BYTE *)(v11 + 12) != in6addr_solicitednodemulticastprefix.u.Byte[12] )
    {
      v13 = -536854066;
      goto LABEL_11;
    }
    if ( v28 )
    {
      v13 = -536854065;
      v14 = 21;
      goto LABEL_34;
    }
  }
  v18 = IppHandleNeighborSolicitation(v5, v28, v3, v15, &v27);
  v19 = v18;
  if ( !v18 )
  {
    result = IppPktMonToIcmpDropReason(v27);
    v14 = result;
    v13 = -536854064;
    if ( (_DWORD)result == 43 )
      return result;
    goto LABEL_34;
  }
  if ( *(_DWORD *)(v18 + 24) == 1 || (Pool2 = ExAllocatePool2(64LL, 72LL, 1633760841LL), (v22 = Pool2) == 0) )
  {
    Ipv6pSendNeighborAdvertisement(v5, 0LL, v3, v19);
  }
  else
  {
    *(_QWORD *)(Pool2 + 40) = v5;
    _InterlockedAdd((volatile signed __int32 *)(v5 + 4), 1u);
    *(_QWORD *)(Pool2 + 48) = v19;
    CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1LL);
    *(IN6_ADDR *)(v22 + 56) = *v3;
    *(_OWORD *)v22 = 0LL;
    *(_QWORD *)(v22 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
    v23 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    do
      v24 = IppRandomValue;
    while ( v24 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v29 + 720), v22, (unsigned int)v23, 1LL);
    if ( started )
      IppTimerUpdateNextExpirationTick((unsigned int)v23, started);
  }
  IppDereferenceLocalAddress(v19);
  result = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(result + 140) = 0;
  return result;
}
