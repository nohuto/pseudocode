/*
 * XREFs of TcpCreateListenerInspectComplete
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReplacePortEndpoint
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpoint
 *     TcpCloseListener
 *     TcpDereferenceEndpoint
 *     TcpDereferenceListener
 *     TcpMppIsCandidate
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  KSPIN_LOCK *v4; // r15
  void *v5; // rcx
  __int16 v7; // dx
  __int64 result; // rax
  KIRQL v9; // al
  int v10; // r12d
  ADDRESS_FAMILY v11; // r13
  unsigned int ProcessId; // eax
  _KPROCESS *v13; // rcx
  unsigned int v14; // edi
  ULONGLONG ProcessStartKey; // rbx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 *CompartmentContext; // rax
  int v20; // [rsp+20h] [rbp-69h]
  __int64 v21; // [rsp+20h] [rbp-69h]
  __int64 v22; // [rsp+30h] [rbp-59h]
  KIRQL v23; // [rsp+60h] [rbp-29h]
  char v24; // [rsp+61h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  GUID v26; // [rsp+80h] [rbp-9h] BYREF
  GUID v27; // [rsp+90h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  v4 = *(KSPIN_LOCK **)(a1 + 168);
  v5 = *(void **)(a1 + 200);
  v24 = v2;
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 312) )
    {
      v17 = *(_QWORD *)(a1 + 80);
      v18 = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a1 + 320) = *(_QWORD *)(v17 + 600);
      *(_QWORD *)(v17 + 600) = v18;
      *(_QWORD *)(v17 + 352) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 168) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 177) )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(_WORD *)(a1 + 114), a1 + 120, (__int64)(v4 + 14), 1u);
      if ( dword_1C021B774 && (unk_1C0222706 & 8) != 0 )
      {
        v22 = *(_QWORD *)(a1 + 168);
        LOWORD(v21) = __ROR2__(*(_WORD *)(a1 + 114), 8);
        *(_QWORD *)v27.Data4 = 0LL;
        *(_QWORD *)&v27.Data1 = a1;
        McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REPLACE_PORT, &v27, a1, v21, 0, v22);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 168) + 12LL) |= 1u;
      *(_DWORD *)(a1 + 28) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 152))(
      *(_QWORD *)(a1 + 160),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
    {
      ;
    }
    *(_DWORD *)(a1 + 28) |= 2u;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
    if ( (unk_1C0222704 & 0x40) != 0 )
    {
      v9 = KfRaiseIrql(2u);
      v23 = v9;
      if ( dword_1C021B774 && (unk_1C0222704 & 0x40) != 0 )
      {
        v10 = *(_DWORD *)(a1 + 28) & 8;
        if ( v10 )
        {
          v11 = 23;
        }
        else
        {
          v11 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        }
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
        v13 = *(_KPROCESS **)(a1 + 48);
        v14 = ProcessId;
        *(_QWORD *)v26.Data4 = 0LL;
        *(_QWORD *)&v26.Data1 = a1;
        ProcessStartKey = PsGetProcessStartKey(v13);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 40),
          v10 != 0,
          *(_QWORD *)(a1 + 96),
          *(_WORD *)(a1 + 114));
        v20 = SOCKADDR_SIZE(v11);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LISTENER_ACTIVATED_V1,
          &v26,
          a1,
          v20,
          v16,
          0,
          v14,
          0,
          0,
          ProcessStartKey);
        v9 = v23;
        v2 = v24;
      }
      KeLowerIrql(v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&TcpListenerCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 152))(
      *(_QWORD *)(a1 + 160),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
    {
      ;
    }
    v7 = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    *(_DWORD *)(a1 + 28) ^= (*(_DWORD *)(a1 + 28) ^ (16 * TcpMppIsCandidate(0LL, v7, 0))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
    {
      TcpCloseEndpoint(v4, 0LL);
    }
    return TcpDereferenceEndpoint((__int64)v4);
  }
  return result;
}
