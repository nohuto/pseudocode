/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C01A0068
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x1C001BFD8 (IppInternalQueryAncillaryData.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppGetAncillaryDataLength @ 0x1C0056CB4 (IppGetAncillaryDataLength.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IpNlpReverseRoutingHeader @ 0x1C017BDF4 (IpNlpReverseRoutingHeader.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  char *Pool2; // r13
  int v7; // r12d
  _DWORD *v8; // rbx
  struct _NET_BUFFER *v9; // rcx
  int *v10; // rax
  int v11; // ecx
  void *v12; // r15
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v18; // rbx
  int v19; // eax
  struct _NET_BUFFER *v20; // rbx
  int v21; // eax
  __int64 v22; // r8
  char v23; // si
  PSLIST_ENTRY v24; // rdx
  bool v25; // zf
  _DWORD *v26; // [rsp+60h] [rbp-A0h]
  PVOID v27; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v28[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v29; // [rsp+78h] [rbp-88h]
  struct _NET_BUFFER *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32[34]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v34; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v35; // [rsp+1C0h] [rbp+C0h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+1C8h] [rbp+C8h] BYREF

  ListEntry = 0LL;
  memset(v32, 0, 0xD0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Pool2 = 0LL;
  v27 = 0LL;
  LOBYTE(v7) = 0;
  v8 = *(_DWORD **)(v5 + 8);
  v31 = 0LL;
  v9 = *(struct _NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v26 = v8;
  v30 = v9;
  if ( v10 )
    v7 = *v10;
  v11 = *(_DWORD *)(v5 + 24);
  v12 = *(void **)(a2 + 256);
  if ( (unsigned int)(v11 - 3) <= 1 )
  {
    LogIcmpReceiveDrop((int)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, -1073741305, (_QWORD *)a2, 8, -536854155);
    return;
  }
  if ( !*(_BYTE *)(a2 + 304) )
    goto LABEL_12;
  v34 = 0;
  v28[1] = 0;
  IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, 0, &v34);
  Pool2 = (char *)ExAllocatePool2(64LL, v34, 1735290953LL);
  if ( Pool2 )
  {
    v35 = v34;
    v14 = IppInternalQueryAncillaryData((__int64)&Ipv4Global, a2, IcmpEchoRequestSessionState, &v35, (__int64)Pool2);
    if ( v14 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 16, v14, v7, **(_QWORD **)(v5 + 16), v12, v8, 0LL, 0, -536854153);
LABEL_37:
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
    v28[0] = 0;
    v29 = Pool2 + 16;
    IpNlpReverseRoutingHeader((__int64)v28);
    LODWORD(v32[9]) = v34;
    v32[10] = (__int64)Pool2;
    v11 = *(_DWORD *)(v5 + 24);
LABEL_12:
    v15 = v5;
    if ( v11 != 1 )
      v15 = 0LL;
    v16 = IppRouteToDestinationInternal(*(_QWORD *)v8, v12, (__int64)v8, v15, (__int64 *)&ListEntry);
    if ( v16 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 13, v16, v7, **(_QWORD **)(v5 + 16), v12, v8, 0LL, 0, -536854152);
      goto LABEL_36;
    }
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(ListEntry);
    v18 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v19 = *NextHopFromPath;
      if ( v19 == 1634496585 )
      {
        if ( v18[6] == 4 )
        {
          LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 10, 7, v7, **(_QWORD **)(v5 + 16), v12, v26, 0LL, 0, -536854151);
          if ( *v18 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v18);
          }
          else if ( *v18 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v18);
          }
LABEL_32:
          v24 = ListEntry;
          v25 = LODWORD(ListEntry[5].Next) == 0;
          HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( v25 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24[5], 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive(ListEntry);
LABEL_36:
          if ( !Pool2 )
            return;
          goto LABEL_37;
        }
        IppDereferenceLocalAddress((__int64)v18);
      }
      else if ( v19 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v18);
      }
    }
    v20 = v30;
    NetioAdvanceNetBuffer(v30, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v21 = IppNetAllocate(v32, &v27, 0x2Cu, v20->DataLength);
    v23 = v21;
    if ( v21 >= 0 )
    {
      RtlCopyMdlToBuffer(v20->MdlChain, v20->DataOffset, v27, v20->DataLength, &v31);
      v32[14] = (__int64)ListEntry->Next;
      LODWORD(v32[17]) = scopeid_unspecified;
      v32[18] = (__int64)v12;
      LOBYTE(v32[25]) = 0;
      HIDWORD(v32[25]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, v32);
    }
    else
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"IPv4 echo reply packet (IPNG)");
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, v23, v7, **(_QWORD **)(v5 + 16), v12, v26, 0LL, 0, -536854150);
    }
    goto LABEL_32;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"ICMP echo reply ancillary data (IPNG)");
  LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, 154, v7, **(_QWORD **)(v5 + 16), v12, v8, 0LL, 0, -536854154);
}
