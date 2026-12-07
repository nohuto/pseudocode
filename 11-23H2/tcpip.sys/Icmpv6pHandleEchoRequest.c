/*
 * XREFs of Icmpv6pHandleEchoRequest
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppCleanupPathPrimitive
 *     IppNetAllocate
 *     IppRouteToDestinationInternal
 *     IppSendControl
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     NetioAdvanceNetBuffer
 */

void __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *v4; // rdi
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
  PVOID Entry; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22[26]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v23; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 208);
  Entry = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v4 = *(__int64 **)(v2 + 8);
  v6 = *(_QWORD *)(a2 + 8);
  v21 = 0LL;
  v7 = *(_QWORD *)(v6 + 8);
  v8 = *(_DWORD *)*v4;
  *(_DWORD *)(v6 + 140) = 0;
  v23 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v2 + 24);
  if ( v9 == 3 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv6Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, (__int64 *)a2, 8, -536854099);
  }
  else
  {
    v10 = v2;
    if ( v9 != 1 )
    {
      v10 = 0LL;
    }
    v11 = IppRouteToDestinationInternal(*v4, &v23, (unsigned int *)v4, v10, (__int64 *)&Entry);
    v12 = *(_QWORD *)(a2 + 8);
    if ( v11 >= 0 )
    {
      NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v12 + 8), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v22, 0, sizeof(v22));
      v13 = IppNetAllocate(v22, (PVOID *)&v20, 0x40u, *(_DWORD *)(v7 + 24));
      v15 = v13;
      if ( v13 >= 0 )
      {
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v7 + 32),
          *(unsigned int *)(v7 + 40),
          v20,
          *(unsigned int *)(v7 + 24),
          (__int64)&v21);
        v17 = *(_QWORD *)Entry;
        v22[18] = (__int64)&v23;
        LODWORD(v22[17]) = scopeid_unspecified;
        v18 = *(_DWORD *)(a1 + 4);
        v22[14] = v17;
        HIDWORD(v22[25]) = v18;
        LOBYTE(v22[25]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, (__int64)v22);
      }
      else
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"IPv6 echo reply packet (IPNG)");
        }
        LogIcmpSendDrop((__int64)&Ipv6Global, 129, 0, 35, v15, v8, **(_QWORD **)(v2 + 16), &v23, v4, 0LL, 0, -536854097);
      }
      v16 = Entry;
      *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( !*((_DWORD *)v16 + 20) )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 20, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathPrimitive((unsigned int *)Entry);
      }
    }
    else
    {
      LogIcmpSendDrop((__int64)&Ipv6Global, 129, 0, 13, v11, v8, **(_QWORD **)(v2 + 16), &v23, v4, v12, 8, -536854098);
    }
  }
}
