/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C01A058C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetMillisecondsFromMidnight @ 0x1C0181F00 (IppGetMillisecondsFromMidnight.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

void __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v3; // r12
  __int64 v4; // rax
  int v5; // edi
  int v6; // ebx
  int v7; // r14d
  __int64 *v8; // rcx
  struct _NET_BUFFER *v9; // r13
  void *v10; // rax
  int v11; // esi
  __int64 v12; // r13
  int *NextHopFromPath; // rax
  int v14; // ecx
  _WORD *v15; // rbx
  int MillisecondsFromMidnight; // eax
  _SLIST_ENTRY *Next; // rax
  PSLIST_ENTRY v18; // rdx
  int v19; // eax
  _WORD *v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21[2]; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  int v23[2]; // [rsp+78h] [rbp-88h]
  __int64 v24[34]; // [rsp+80h] [rbp-80h] BYREF
  int v26; // [rsp+1A8h] [rbp+A8h]
  PSLIST_ENTRY ListEntry; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v28; // [rsp+1B8h] [rbp+B8h]

  ListEntry = 0LL;
  v20 = 0LL;
  memset(v24, 0, 0xC8uLL);
  v3 = *(_QWORD *)(a2 + 208);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 43;
  v6 = 1;
  v26 = 1;
  v7 = -536850433;
  *(_QWORD *)v21 = 0LL;
  v8 = *(__int64 **)(v3 + 8);
  v22 = 0LL;
  v9 = *(struct _NET_BUFFER **)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(void **)(a2 + 256);
  v28 = (__int64)v10;
  *(_QWORD *)v23 = v8;
  if ( *(_DWORD *)(v3 + 24) != 1 )
  {
    v5 = 10;
    v7 = -536854126;
    goto LABEL_30;
  }
  if ( v9->DataLength < 0x14 )
  {
    v5 = 15;
    v7 = -536854125;
    goto LABEL_30;
  }
  v11 = IppRouteToDestinationInternal(*v8, v10, (__int64)v8, v3, (__int64 *)&ListEntry);
  if ( v11 < 0 )
  {
    v5 = 13;
    v7 = -536854124;
LABEL_7:
    v12 = v28;
    goto LABEL_22;
  }
  NextHopFromPath = (int *)IppGetNextHopFromPath(ListEntry);
  if ( NextHopFromPath )
  {
    v14 = *NextHopFromPath;
    if ( *NextHopFromPath == 1634496585 && NextHopFromPath[6] == 4 || (LOBYTE(v6) = 0, v14 == 1634496585) )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
      if ( (_BYTE)v6 )
      {
        v12 = v28;
        v5 = 10;
        v7 = -536854123;
        goto LABEL_21;
      }
    }
    else if ( v14 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)NextHopFromPath);
    }
  }
  v6 = 0;
  v26 = 0;
  NetioAdvanceNetBuffer(v9, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v11 = IppNetAllocate(v24, (PVOID *)&v20, 0x24u, 0x14u);
  if ( v11 < 0 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        0LL,
        L"IPv4 timestamp reply packet (IPNG)");
    v5 = 35;
    goto LABEL_7;
  }
  v15 = v20;
  *(_QWORD *)v21 = v24[0];
  *v20 = 14;
  v15[2] = *(_WORD *)(a1 + 4);
  v15[3] = *(_WORD *)(a1 + 6);
  v15[1] = 0;
  RtlCopyMdlToBuffer(v9->MdlChain, v9->DataOffset, v15 + 4, 4LL, &v22);
  MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
  v12 = v28;
  *((_DWORD *)v15 + 3) = MillisecondsFromMidnight;
  *((_DWORD *)v15 + 4) = MillisecondsFromMidnight;
  LOWORD(v24[7]) = 1;
  Next = ListEntry->Next;
  HIDWORD(v24[6]) = 0;
  v24[14] = (__int64)Next;
  LODWORD(v24[17]) = scopeid_unspecified;
  LOWORD(v24[6]) = 2;
  v24[18] = v12;
  IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C020B4D0, v24);
  ++dword_1C0210568;
  ++dword_1C02105A8;
LABEL_21:
  v6 = v26;
LABEL_22:
  if ( ListEntry )
  {
    v18 = ListEntry;
    HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !LODWORD(v18[5].Next) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v18[5], 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(ListEntry);
  }
  if ( v5 != 43 )
  {
    if ( v6 == 1 )
    {
      if ( v11 < 0 )
      {
        v19 = v11;
        goto LABEL_32;
      }
LABEL_30:
      v19 = -1073741285;
LABEL_32:
      LogIcmpReceiveDrop((int)&Ipv4Global, 13, *(_BYTE *)(a1 + 1), v5, v19, (_QWORD *)a2, 8, v7);
      return;
    }
    if ( v11 >= 0 )
      LOBYTE(v11) = 27;
    LogIcmpSendDrop(
      (__int64)&Ipv4Global,
      13,
      *(_BYTE *)(a1 + 1),
      v5,
      v11,
      ***(_DWORD ***)v23,
      v12,
      **(void ***)(v3 + 16),
      *(_DWORD **)v23,
      *(__int64 *)v21,
      *(_QWORD *)v21 != 0LL ? 8 : 0,
      v7);
  }
}
