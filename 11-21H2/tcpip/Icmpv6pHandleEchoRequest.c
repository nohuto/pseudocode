/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C01AEA04
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

char __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 *v6; // rsi
  __int64 v7; // r15
  int v8; // r12d
  int v9; // eax
  signed __int32 v10; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r8
  char v16; // bl
  PSLIST_ENTRY v17; // rdx
  _SLIST_ENTRY *Next; // rcx
  int v19; // eax
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24[26]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v25; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 208);
  ListEntry = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  v22 = 0LL;
  v6 = *(__int64 **)(v2 + 8);
  v23 = 0LL;
  v7 = *(_QWORD *)(v4 + 8);
  v8 = *(_DWORD *)*v6;
  *(_DWORD *)(v4 + 140) = 0;
  v25 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v2 + 24);
  if ( v9 == 3 )
  {
    LOBYTE(v10) = LogIcmpReceiveDrop(
                    (int)&Ipv6Global,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    10,
                    -1073741305,
                    (_QWORD *)a2,
                    8,
                    -536854099);
  }
  else
  {
    v11 = v2;
    if ( v9 != 1 )
      v11 = 0LL;
    v12 = IppRouteToDestinationInternal(*v6, &v25, (__int64)v6, v11, (__int64 *)&ListEntry);
    v13 = *(_QWORD *)(a2 + 8);
    if ( v12 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v13 + 8), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v24, 0, sizeof(v24));
      v14 = IppNetAllocate(v24, &v22, 0x40u, *(_DWORD *)(v7 + 24));
      v16 = v14;
      if ( v14 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v22, *(unsigned int *)(v7 + 24), &v23);
        Next = ListEntry->Next;
        v24[18] = (__int64)&v25;
        LODWORD(v24[17]) = scopeid_unspecified;
        v19 = *(_DWORD *)(a1 + 4);
        v24[14] = (__int64)Next;
        HIDWORD(v24[25]) = v19;
        LOBYTE(v24[25]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, v24);
      }
      else
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v15,
            L"IPv6 echo reply packet (IPNG)");
        LogIcmpSendDrop((__int64)&Ipv6Global, 129, 0, 35, v16, v8, **(_QWORD **)(v2 + 16), &v25, v6, 0LL, 0, -536854097);
      }
      v17 = ListEntry;
      HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !LODWORD(v17[5].Next) )
        KeBugCheck(0x1Cu);
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)&v17[5], 0xFFFFFFFF);
      if ( v10 == 1 )
        LOBYTE(v10) = (unsigned __int8)IppCleanupPathPrimitive(ListEntry);
    }
    else
    {
      LOBYTE(v10) = LogIcmpSendDrop(
                      (__int64)&Ipv6Global,
                      129,
                      0,
                      13,
                      v12,
                      v8,
                      **(_QWORD **)(v2 + 16),
                      &v25,
                      v6,
                      v13,
                      8,
                      -536854098);
    }
  }
  return v10;
}
