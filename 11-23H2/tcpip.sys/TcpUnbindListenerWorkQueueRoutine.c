/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine
 * Callers:
 *     TcpIoControlListener
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpDereferenceListener
 */

void __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *P)
{
  PVOID v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // eax
  KIRQL v5; // r15
  ADDRESS_FAMILY v6; // si
  USHORT v7; // r9
  bool v8; // zf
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
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+7h] BYREF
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
    {
      ;
    }
    v4 = *(_DWORD *)(v3 + 28);
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 28) = v4 & 0xFFFFFFFE;
      if ( (unk_1C0222704 & 0x40) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        if ( dword_1C021B774 )
        {
          v21 = 0LL;
          if ( (unk_1C0222704 & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v3 + 28) & 8) != 0 )
            {
              v6 = 23;
            }
            else
            {
              v6 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 24LL);
            }
            v7 = *(_WORD *)(v3 + 114);
            v8 = (*(_DWORD *)(v3 + 28) & 8) == 0;
            v9 = *(_QWORD *)(v3 + 96);
            v10 = *(_QWORD *)(v3 + 40);
            v21 = v3;
            InetFormatLocalSockAddrAtDispatchLevel(v10, !v8, v9, v7);
            LODWORD(v19) = 0;
            LODWORD(v18) = 0;
            LODWORD(v17) = 0;
            LODWORD(v16) = 0;
            LODWORD(v14) = SOCKADDR_SIZE(v6);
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
        KeLowerIrql(v5);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( dword_1C021B774 )
      {
        v22 = 0LL;
        if ( (unk_1C0222706 & 8) != 0 )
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
    ExFreePoolWithTag(v2, 'WLcT');
  }
  while ( P );
}
