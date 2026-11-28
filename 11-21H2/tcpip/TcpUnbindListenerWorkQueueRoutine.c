/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C013B920
 * Callers:
 *     TcpIoControlListener @ 0x1C00A2904 (TcpIoControlListener.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C013B368 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 */

void __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *P)
{
  PVOID v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // eax
  KIRQL v5; // r15
  __int64 v6; // rcx
  int v7; // edx
  ADDRESS_FAMILY v8; // r14
  __int16 v9; // r9
  __int64 v10; // r8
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
      if ( (byte_1C0219084 & 0x40) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        if ( dword_1C02117B4 )
        {
          v21 = 0LL;
          if ( (byte_1C0219084 & 0x40) != 0 )
          {
            v6 = *(_QWORD *)(v3 + 40);
            v7 = *(_DWORD *)(v3 + 28) & 8;
            if ( v7 )
              v8 = 23;
            else
              v8 = *(_WORD *)(v6 + 24);
            v9 = *(_WORD *)(v3 + 114);
            v10 = *(_QWORD *)(v3 + 96);
            LOBYTE(v7) = v7 != 0;
            v21 = v3;
            InetFormatLocalSockAddrAtDispatchLevel(v6, v7, v10, v9);
            LODWORD(v19) = 0;
            LODWORD(v18) = 0;
            LODWORD(v17) = 0;
            LODWORD(v16) = 0;
            LODWORD(v14) = SOCKADDR_SIZE(v8);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_UNBOUND,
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
        KeLowerIrql(v5);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( dword_1C02117B4 )
      {
        v22 = 0LL;
        if ( (byte_1C0219086 & 8) != 0 )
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
