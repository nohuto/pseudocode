/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 *     ConvertLengthToIpv4Mask @ 0x1C01C0218 (ConvertLengthToIpv4Mask.c)
 */

char __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 Next; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edi
  int v8; // ebx
  __int64 v9; // r13
  struct _NET_BUFFER *v10; // r12
  __int64 v11; // r8
  IN_ADDR *v12; // rdx
  __int64 v13; // r10
  IN_ADDR *v14; // rax
  bool v15; // zf
  int v16; // eax
  int v17; // esi
  __int64 v18; // r12
  __int64 v19; // r8
  _WORD *v20; // r8
  PSLIST_ENTRY v21; // r9
  __int64 v22; // r8
  __int64 *v23; // r9
  int v24; // r10d
  PSLIST_ENTRY v25; // rdx
  int v26; // eax
  void *v27; // rdx
  _WORD *v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  int v31[2]; // [rsp+70h] [rbp-90h]
  __int64 v32[34]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Mask; // [rsp+1A8h] [rbp+A8h] BYREF
  int v35; // [rsp+1B0h] [rbp+B0h]
  PSLIST_ENTRY ListEntry; // [rsp+1B8h] [rbp+B8h] BYREF

  v3 = a1;
  Next = 0LL;
  ListEntry = 0LL;
  v29 = 0LL;
  memset(v32, 0, 0xC8uLL);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v7 = 43;
  Mask = 0;
  v8 = -536850433;
  v35 = 1;
  v9 = 0LL;
  v10 = *(struct _NET_BUFFER **)(v5 + 8);
  v11 = *(_QWORD *)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v12 = *(IN_ADDR **)(a2 + 256);
  *(_QWORD *)v31 = v11;
  v13 = *(_QWORD *)v11;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 19713LL) )
  {
    v7 = 28;
LABEL_3:
    v8 = -536854122;
    goto LABEL_29;
  }
  if ( v10->DataLength < 0xC )
  {
    v7 = 15;
    goto LABEL_3;
  }
  v14 = (IN_ADDR *)&in4addr_broadcast;
  if ( v12->S_un.S_addr )
    v14 = v12;
  v15 = *(_DWORD *)(v6 + 24) == 1;
  v30 = (__int64)v14;
  if ( v15 )
    Next = v6;
  v16 = IppRouteToDestinationInternal(v13, v14, v11, Next, (__int64 *)&ListEntry);
  v17 = v16;
  if ( v16 < 0 )
  {
    v7 = 13;
    v8 = -536854122;
LABEL_12:
    v18 = a1;
    goto LABEL_20;
  }
  v35 = 0;
  NetioAdvanceNetBuffer(v10, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v17 = IppNetAllocate(v32, (PVOID *)&v29, 0x24u, 0xCu);
  if ( v17 < 0 )
  {
    LOBYTE(v16) = byte_1C0219083;
    if ( byte_1C0219083 < 0 )
      LOBYTE(v16) = McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v19,
                      L"IPv4 address mask reply packet (IPNG)");
    v7 = 35;
    v8 = -536854121;
    goto LABEL_12;
  }
  v20 = v29;
  v9 = v32[0];
  v18 = a1;
  v21 = ListEntry;
  *v29 = 18;
  v20[2] = *(_WORD *)(a1 + 4);
  v20[3] = *(_WORD *)(a1 + 6);
  v20[1] = 0;
  Next = (__int64)v21->Next;
  v17 = ConvertLengthToIpv4Mask((ULONG)v21->Next[10].Next, &Mask);
  if ( v17 >= 0 )
  {
    *(_DWORD *)(v22 + 8) = Mask;
    LOWORD(v32[7]) = 1;
    v32[14] = *v23;
    v32[18] = v30;
    LODWORD(v32[17]) = scopeid_unspecified;
    LOWORD(v32[6]) = 2;
    HIDWORD(v32[6]) = v24;
    IppSendDatagramsCommon(0LL, v24, (__int64)&Ipv4Global, qword_1C020B4D0, v32);
    LOBYTE(v16) = 1;
    ++dword_1C0210568;
    ++dword_1C02105B8;
  }
  else
  {
    v7 = v24;
    v8 = -536854121;
    LOBYTE(v16) = NetioDereferenceNetBufferList(v32[0], 1LL);
  }
LABEL_20:
  if ( ListEntry )
  {
    v25 = ListEntry;
    HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !LODWORD(v25[5].Next) )
      KeBugCheck(0x1Cu);
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)&v25[5], 0xFFFFFFFF);
    if ( v16 == 1 )
      LOBYTE(v16) = (unsigned __int8)IppCleanupPathPrimitive(ListEntry);
  }
  if ( v7 != 43 )
  {
    if ( v35 == 1 )
    {
      if ( v17 < 0 )
      {
        v26 = v17;
        v3 = a1;
        goto LABEL_31;
      }
      v3 = a1;
LABEL_29:
      v26 = -1073741285;
LABEL_31:
      LOBYTE(v16) = LogIcmpReceiveDrop((int)&Ipv4Global, 17, *(_BYTE *)(v3 + 1), v7, v26, (_QWORD *)a2, 8, v8);
      return v16;
    }
    if ( Next )
      v27 = **(void ***)(Next + 16);
    else
      v27 = 0LL;
    if ( v17 >= 0 )
      LOBYTE(v17) = 27;
    LOBYTE(v16) = LogIcmpSendDrop(
                    (__int64)&Ipv4Global,
                    17,
                    *(_BYTE *)(v18 + 1),
                    v7,
                    v17,
                    ***(_DWORD ***)v31,
                    v30,
                    v27,
                    *(_DWORD **)v31,
                    v9,
                    v9 != 0 ? 8 : 0,
                    v8);
  }
  return v16;
}
