/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C01AEAFC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C00AD2B0 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00BF160 (IppRouteToDestinationInternal.c)
 *     ConvertLengthToIpv4Mask @ 0x1C00D0DE0 (ConvertLengthToIpv4Mask.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

void __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 *v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  int v7; // esi
  int v8; // ebx
  struct _NET_BUFFER *v9; // r12
  __int64 v10; // rdx
  const IN_ADDR *v11; // r10
  __int64 v12; // r12
  const IN_ADDR *v13; // rax
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r8
  _WORD *v17; // r8
  __int64 v18; // r8
  int v19; // r11d
  PVOID v20; // rdx
  void *v21; // rdx
  __int64 v22; // [rsp+68h] [rbp-98h]
  _WORD *v23; // [rsp+70h] [rbp-90h] BYREF
  int v24[2]; // [rsp+78h] [rbp-88h]
  __int64 v25[34]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Mask; // [rsp+1A8h] [rbp+A8h] BYREF
  int v28; // [rsp+1B0h] [rbp+B0h]
  PVOID Entry; // [rsp+1B8h] [rbp+B8h] BYREF

  v3 = 0;
  v4 = 0LL;
  v23 = 0LL;
  Entry = 0LL;
  memset(v25, 0, 0xC8uLL);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v7 = 43;
  v28 = 1;
  Mask = 0;
  v8 = -536850433;
  v9 = *(struct _NET_BUFFER **)(v5 + 8);
  v10 = *(_QWORD *)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v11 = *(const IN_ADDR **)(a2 + 256);
  *(_QWORD *)v24 = v10;
  v22 = (__int64)v11;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 19713LL) )
  {
    v7 = 28;
LABEL_3:
    v8 = -536854122;
    v12 = 0LL;
    goto LABEL_19;
  }
  if ( v9->DataLength < 0xC )
  {
    v7 = 15;
    goto LABEL_3;
  }
  v13 = &in4addr_broadcast;
  if ( v11->S_un.S_addr )
    v13 = v11;
  v14 = (__int64)v13;
  v22 = (__int64)v13;
  v15 = 0LL;
  if ( *(_DWORD *)(v6 + 24) == 1 )
    v15 = v6;
  v6 = v15;
  v3 = IppRouteToDestinationInternal(*(_QWORD *)v10, v14, v10, v15, (__int64)&Entry);
  if ( v3 >= 0 )
  {
    v28 = 0;
    NetioAdvanceNetBuffer(v9, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v3 = IppNetAllocate(v25, (PVOID *)&v23, 0x24u, 0xCu);
    if ( v3 >= 0 )
    {
      v17 = v23;
      v12 = v25[0];
      v4 = (__int64 *)Entry;
      *v23 = 18;
      v17[2] = *(_WORD *)(a1 + 4);
      v17[3] = *(_WORD *)(a1 + 6);
      v17[1] = 0;
      v6 = *v4;
      v3 = ConvertLengthToIpv4Mask(*(_DWORD *)(*v4 + 188), &Mask);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(v18 + 8) = Mask;
        LOWORD(v25[7]) = 1;
        v25[14] = *v4;
        v25[18] = v22;
        LODWORD(v25[17]) = scopeid_unspecified;
        LOWORD(v25[6]) = 2;
        HIDWORD(v25[6]) = v19;
        IppSendDatagramsCommon(0LL, v19, (__int64)&Ipv4Global, qword_1C0214C50, v25);
        ++dword_1C0219CE8;
        ++dword_1C0219D38;
      }
      else
      {
        v7 = v19;
        v8 = -536854121;
        NetioDereferenceNetBufferList(v25[0], 1LL);
      }
    }
    else
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"IPv4 address mask reply packet (IPNG)");
      v4 = (__int64 *)Entry;
      v7 = 35;
      v12 = 0LL;
      v8 = -536854121;
    }
  }
  else
  {
    v4 = (__int64 *)Entry;
    v7 = 13;
    v8 = -536854122;
    v12 = 0LL;
  }
LABEL_19:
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
    if ( v28 == 1 )
    {
      if ( v3 >= 0 )
        LOBYTE(v3) = 27;
      LogIcmpReceiveDrop((__int64)&Ipv4Global, 17, *(_BYTE *)(a1 + 1), v7, v3, (__int64 *)a2, 8, v8);
    }
    else
    {
      if ( v6 )
        v21 = **(void ***)(v6 + 16);
      else
        v21 = 0LL;
      if ( v3 >= 0 )
        LOBYTE(v3) = 27;
      LogIcmpSendDrop(
        (__int64)&Ipv4Global,
        17,
        *(_BYTE *)(a1 + 1),
        v7,
        v3,
        ***(_DWORD ***)v24,
        v22,
        v21,
        *(_DWORD **)v24,
        v12,
        v12 != 0 ? 8 : 0,
        v8);
    }
  }
}
