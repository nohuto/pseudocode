/*
 * XREFs of Ipv4pHandleEchoRequest
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     IpNlpReverseRoutingHeader
 *     IppCleanupPathPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetAncillaryDataLength
 *     IppGetNextHopFromPath
 *     IppInternalQueryAncillaryData
 *     IppNetAllocate
 *     IppRouteToDestinationInternal
 *     IppSendControl
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  char *Pool2; // r13
  int v7; // r12d
  _DWORD *v8; // rbx
  _NET_BUFFER *v9; // rcx
  int *v10; // rax
  void *v11; // r15
  __int64 v12; // r9
  int v13; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v15; // rbx
  int v16; // eax
  _NET_BUFFER *v17; // rbx
  int v18; // eax
  __int64 v19; // r8
  char v20; // si
  volatile signed __int32 *v21; // rdx
  bool v22; // zf
  __int64 v23; // r8
  int v24; // eax
  _DWORD *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v27[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v28; // [rsp+78h] [rbp-88h]
  _NET_BUFFER *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31[34]; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v34; // [rsp+1C0h] [rbp+C0h] BYREF
  PVOID Entry; // [rsp+1C8h] [rbp+C8h] BYREF

  Entry = 0LL;
  memset(v31, 0, 0xD0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Pool2 = 0LL;
  v26 = 0LL;
  LOBYTE(v7) = 0;
  v8 = *(_DWORD **)(v5 + 8);
  v30 = 0LL;
  v9 = *(_NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v25 = v8;
  v29 = v9;
  if ( v10 )
  {
    v7 = *v10;
  }
  v11 = *(void **)(a2 + 256);
  if ( (unsigned int)(*(_DWORD *)(v5 + 24) - 3) <= 1 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, (__int64 *)a2, 8, -536854155);
    return;
  }
  if ( !*(_BYTE *)(a2 + 304) )
  {
    goto LABEL_5;
  }
  LODWORD(NumberOfBytes) = 0;
  v27[1] = 0;
  IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, 0, (unsigned int *)&NumberOfBytes);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'gnpI');
  if ( Pool2 )
  {
    v34 = NumberOfBytes;
    v24 = IppInternalQueryAncillaryData((__int64)&Ipv4Global, a2, IcmpEchoRequestSessionState, &v34, Pool2);
    if ( v24 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 16, v24, v7, **(_QWORD **)(v5 + 16), v11, v8, 0LL, 0, -536854153);
      goto LABEL_25;
    }
    v27[0] = 0;
    v28 = Pool2 + 16;
    IpNlpReverseRoutingHeader((__int64)v27);
    LODWORD(v31[9]) = NumberOfBytes;
    v31[10] = (__int64)Pool2;
LABEL_5:
    v12 = v5;
    if ( *(_DWORD *)(v5 + 24) != 1 )
    {
      v12 = 0LL;
    }
    v13 = IppRouteToDestinationInternal(*(_QWORD *)v8, v11, v8, v12, (__int64 *)&Entry);
    if ( v13 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 13, v13, v7, **(_QWORD **)(v5 + 16), v11, v8, 0LL, 0, -536854152);
      goto LABEL_17;
    }
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)Entry);
    v15 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v16 = *NextHopFromPath;
      if ( v16 == 1634496585 )
      {
        if ( v15[6] == 4 )
        {
          LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 10, 7, v7, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854151);
          if ( *v15 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v15);
          }
          else if ( *v15 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v15);
          }
          goto LABEL_14;
        }
        IppDereferenceLocalAddress((__int64)v15);
      }
      else if ( v16 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v15);
      }
    }
    v17 = v29;
    NetioAdvanceNetBuffer(v29, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v18 = IppNetAllocate(v31, (PVOID *)&v26, 0x2Cu, v17->DataLength);
    v20 = v18;
    if ( v18 < 0 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"IPv4 echo reply packet (IPNG)");
      }
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, v20, v7, **(_QWORD **)(v5 + 16), v11, v25, 0LL, 0, -536854150);
    }
    else
    {
      RtlCopyMdlToBuffer((__int64)v17->MdlChain, v17->DataOffset, v26, v17->DataLength, (__int64)&v30);
      v31[14] = *(_QWORD *)Entry;
      LODWORD(v31[17]) = scopeid_unspecified;
      v31[18] = (__int64)v11;
      LOBYTE(v31[25]) = 0;
      HIDWORD(v31[25]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v31);
    }
LABEL_14:
    v21 = (volatile signed __int32 *)Entry;
    v22 = *((_DWORD *)Entry + 20) == 0;
    *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v22 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd(v21 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)Entry);
    }
LABEL_17:
    if ( !Pool2 )
    {
      return;
    }
LABEL_25:
    ExFreePoolWithTag(Pool2, 0);
    return;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"ICMP echo reply ancillary data (IPNG)");
  }
  LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, 154, v7, **(_QWORD **)(v5 + 16), v11, v8, 0LL, 0, -536854154);
}
