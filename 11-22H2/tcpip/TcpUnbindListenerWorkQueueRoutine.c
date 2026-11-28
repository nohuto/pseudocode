/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C014C3C0
 * Callers:
 *     TcpIoControlListener @ 0x1C00CE498 (TcpIoControlListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpDereferenceListener @ 0x1C0058BF0 (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00AC1E8 (InetReleasePort.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C014BE10 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 */

void __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *P)
{
  PVOID v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // eax
  int v5; // edx
  KIRQL v6; // r15
  ADDRESS_FAMILY v7; // si
  __int16 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  PERESOURCE *CompartmentContext; // rax
  __int64 v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-39h]
  __int64 v15; // [rsp+30h] [rbp-31h]
  __int64 v16; // [rsp+38h] [rbp-29h]
  __int64 v17; // [rsp+40h] [rbp-21h]
  __int64 v18; // [rsp+48h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int128 v21; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int128 v22; // [rsp+90h] [rbp+2Fh] BYREF

  do
  {
    v2 = P;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = P[1];
    P = (_QWORD *)*P;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v3);
    ExRundownCompleted((PEX_RUNDOWN_REF)v3);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 16) )
      ;
    v4 = *(_DWORD *)(v3 + 28);
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 28) = v4 & 0xFFFFFFFE;
      if ( (byte_1C0221744 & 0x40) != 0 )
      {
        v6 = KfRaiseIrql(2u);
        if ( dword_1C021A774 )
        {
          v21 = 0LL;
          if ( (byte_1C0221744 & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v3 + 28) & 8) != 0 )
              v7 = 23;
            else
              v7 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 24LL);
            v8 = *(_WORD *)(v3 + 114);
            v9 = *(_QWORD *)(v3 + 96);
            v10 = *(_QWORD *)(v3 + 40);
            LOBYTE(v5) = (*(_DWORD *)(v3 + 28) & 8) != 0;
            v21 = v3;
            InetFormatLocalSockAddrAtDispatchLevel(v10, v5, v9, v8);
            LODWORD(v19) = 0;
            LODWORD(v18) = 0;
            LODWORD(v17) = 0;
            LODWORD(v16) = 0;
            LODWORD(v14) = SOCKADDR_SIZE(v7);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_UNBOUND_V1,
              (const GUID *)&v21,
              v3,
              v14,
              v11,
              v16,
              v17,
              v18,
              v19,
              0LL);
          }
        }
        KeLowerIrql(v6);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( dword_1C021A774 )
      {
        v22 = 0LL;
        if ( (byte_1C0221746 & 8) != 0 )
        {
          LODWORD(v15) = 0;
          LOWORD(v14) = __ROR2__(*(_WORD *)(v3 + 114), 8);
          v22 = v3;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v22,
            v3,
            v14,
            v15,
            0LL);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
      v13 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v13 = 3221226041LL;
    }
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD))v2 + 2))(*((_QWORD *)v2 + 3), v13, 0LL);
    TcpDereferenceListener(*((_QWORD *)v2 + 1));
    ExFreePoolWithTag(v2, 0x574C6354u);
  }
  while ( P );
}
