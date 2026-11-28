/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C01BA4D8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D3B0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C00AD2B0 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00BF160 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

void __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _DWORD *v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // r13
  int v8; // r15d
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r8
  char v15; // bl
  PVOID v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  PVOID Entry; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23[26]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v24; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 208);
  Entry = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v4 = *(_DWORD **)(v2 + 8);
  v6 = *(_QWORD *)(a2 + 8);
  v22 = 0LL;
  v7 = *(_QWORD *)(v6 + 8);
  v8 = **(_DWORD **)v4;
  *(_DWORD *)(v6 + 140) = 0;
  v24 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v2 + 24);
  if ( v9 == 3 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv6Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, (__int64 *)a2, 8, -536854099);
  }
  else
  {
    v10 = v2;
    if ( v9 != 1 )
      v10 = 0LL;
    v11 = IppRouteToDestinationInternal(*(_QWORD *)v4, (__int64)&v24, (__int64)v4, v10, (__int64)&Entry);
    v12 = *(_QWORD *)(a2 + 8);
    if ( v11 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v12 + 8), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v23, 0, sizeof(v23));
      v13 = IppNetAllocate(v23, &v21, 0x40u, *(_DWORD *)(v7 + 24));
      v15 = v13;
      if ( v13 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v21, *(unsigned int *)(v7 + 24), &v22);
        v17 = *(_QWORD *)Entry;
        v23[18] = (__int64)&v24;
        LODWORD(v23[17]) = scopeid_unspecified;
        v18 = *(_DWORD *)(a1 + 4);
        v23[14] = v17;
        HIDWORD(v23[25]) = v18;
        LOBYTE(v23[25]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, v23, v19);
      }
      else
      {
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"IPv6 echo reply packet (IPNG)");
        LogIcmpSendDrop((__int64)&Ipv6Global, 129, 0, 35, v15, v8, **(_QWORD **)(v2 + 16), &v24, v4, 0LL, 0, -536854097);
      }
      v16 = Entry;
      *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*((_DWORD *)v16 + 20) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 20, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((unsigned int *)Entry);
    }
    else
    {
      LogIcmpSendDrop((__int64)&Ipv6Global, 129, 0, 13, v11, v8, **(_QWORD **)(v2 + 16), &v24, v4, v12, 8, -536854098);
    }
  }
}
