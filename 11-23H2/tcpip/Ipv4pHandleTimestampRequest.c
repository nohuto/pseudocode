/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C01AEEDC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppGetNextHopFromPath @ 0x1C004AB7C (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C00AD2B0 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00BF160 (IppRouteToDestinationInternal.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetMillisecondsFromMidnight @ 0x1C0190860 (IppGetMillisecondsFromMidnight.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

void __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 *v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // edi
  int v8; // r14d
  _QWORD *v9; // r10
  int v10; // ebx
  struct _NET_BUFFER *v11; // r12
  __int64 v12; // rax
  __int64 v13; // r12
  int v14; // eax
  int *NextHopFromPath; // rax
  int v16; // ecx
  _WORD *v17; // rbx
  int MillisecondsFromMidnight; // eax
  __int64 v19; // rax
  PVOID v20; // rdx
  char v21; // r8
  _WORD *v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23[2]; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  int v26[2]; // [rsp+80h] [rbp-80h]
  __int64 v27[34]; // [rsp+90h] [rbp-70h] BYREF
  int v29; // [rsp+1B8h] [rbp+B8h]
  __int64 v30; // [rsp+1C0h] [rbp+C0h]
  PVOID Entry; // [rsp+1C8h] [rbp+C8h] BYREF

  Entry = 0LL;
  v22 = 0LL;
  v3 = 0;
  v4 = 0LL;
  memset(v27, 0, 0xC8uLL);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(_QWORD *)(a2 + 8);
  v7 = 43;
  v25 = v5;
  v29 = 1;
  v8 = -536850433;
  v9 = *(_QWORD **)(v5 + 8);
  v24 = 0LL;
  v10 = 1;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  v12 = *(_QWORD *)(a2 + 256);
  v30 = v12;
  *(_QWORD *)v26 = v9;
  *(_QWORD *)v23 = 0LL;
  if ( *(_DWORD *)(v5 + 24) != 1 )
  {
    v7 = 10;
    v8 = -536854126;
LABEL_3:
    v13 = v12;
    goto LABEL_23;
  }
  if ( v11->DataLength < 0x14 )
  {
    v7 = 15;
    v8 = -536854125;
    goto LABEL_3;
  }
  v14 = IppRouteToDestinationInternal(*v9, v12, (__int64)v9, v5, (__int64)&Entry);
  v4 = (__int64 *)Entry;
  v3 = v14;
  if ( v14 < 0 )
  {
    v7 = 13;
    v8 = -536854124;
LABEL_8:
    v13 = v30;
    goto LABEL_23;
  }
  NextHopFromPath = (int *)IppGetNextHopFromPath((__int64)Entry);
  if ( NextHopFromPath )
  {
    v16 = *NextHopFromPath;
    if ( *NextHopFromPath == 1634496585 && NextHopFromPath[6] == 4 || (LOBYTE(v10) = 0, v16 == 1634496585) )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
      if ( (_BYTE)v10 )
      {
        v13 = v30;
        v7 = 10;
        v8 = -536854123;
        goto LABEL_22;
      }
    }
    else if ( v16 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)NextHopFromPath);
    }
  }
  v10 = 0;
  v29 = 0;
  NetioAdvanceNetBuffer(v11, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v3 = IppNetAllocate(v27, (PVOID *)&v22, 0x24u, 0x14u);
  if ( v3 < 0 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        0LL,
        L"IPv4 timestamp reply packet (IPNG)");
    v7 = 35;
    goto LABEL_8;
  }
  v17 = v22;
  *(_QWORD *)v23 = v27[0];
  *v22 = 14;
  v17[2] = *(_WORD *)(a1 + 4);
  v17[3] = *(_WORD *)(a1 + 6);
  v17[1] = 0;
  RtlCopyMdlToBuffer(v11->MdlChain, v11->DataOffset, v17 + 4, 4LL, &v24);
  MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
  v13 = v30;
  *((_DWORD *)v17 + 3) = MillisecondsFromMidnight;
  *((_DWORD *)v17 + 4) = MillisecondsFromMidnight;
  LOWORD(v27[7]) = 1;
  v19 = *v4;
  HIDWORD(v27[6]) = 0;
  v27[14] = v19;
  LODWORD(v27[17]) = scopeid_unspecified;
  LOWORD(v27[6]) = 2;
  v27[18] = v30;
  IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C0214C50, v27);
  ++dword_1C0219CE8;
  ++dword_1C0219D28;
LABEL_22:
  v10 = v29;
LABEL_23:
  if ( v4 )
  {
    v20 = Entry;
    *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v20 + 20) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 20, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((unsigned int *)Entry);
  }
  if ( v7 != 43 )
  {
    v21 = *(_BYTE *)(a1 + 1);
    if ( v10 == 1 )
    {
      if ( v3 >= 0 )
        LOBYTE(v3) = 27;
      LogIcmpReceiveDrop((__int64)&Ipv4Global, 13, v21, v7, v3, (__int64 *)a2, 8, v8);
    }
    else
    {
      if ( v3 >= 0 )
        LOBYTE(v3) = 27;
      LogIcmpSendDrop(
        (__int64)&Ipv4Global,
        13,
        v21,
        v7,
        v3,
        ***(_DWORD ***)v26,
        v13,
        **(void ***)(v25 + 16),
        *(_DWORD **)v26,
        *(__int64 *)v23,
        *(_QWORD *)v23 != 0LL ? 8 : 0,
        v8);
    }
  }
}
