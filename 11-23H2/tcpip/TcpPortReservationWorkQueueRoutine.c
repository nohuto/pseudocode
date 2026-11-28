/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C0150080
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00593D0 (TcpDereferenceEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     AcquirePortReservationWithFlags @ 0x1C013E928 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1C013FA34 (InetReleasePortReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C013FF28 (InetVerifyAccessToPortReservation.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x1C0140190 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 */

void __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *P)
{
  PVOID v2; // r14
  unsigned __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rsi
  __int16 *v6; // rcx
  __int16 v7; // r13
  PERESOURCE *CompartmentContext; // rax
  signed int v9; // edi
  __int16 v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // ebx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int ProcessId; // eax
  __int64 v18; // rcx
  int v19; // ebx
  char ProcessStartKey; // al
  __int64 v21; // rbx
  PERESOURCE *v22; // rax
  __int64 v23; // rbx
  PERESOURCE *v24; // rax
  __int16 v25; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int128 v27; // [rsp+58h] [rbp-18h] BYREF

  do
  {
    *(_QWORD *)&v27 = 0LL;
    v2 = P;
    v3 = P[6];
    P = (_QWORD *)*P;
    v4 = *((_DWORD *)v2 + 8);
    v5 = *((_QWORD *)v2 + 1);
    if ( v4 == -1744830364 )
    {
      if ( v3 < 4 || *((_QWORD *)v2 + 8) < 0x10uLL )
        goto LABEL_16;
      v6 = (__int16 *)*((_QWORD *)v2 + 5);
      v26[0] = 0LL;
      v7 = v6[1];
      v25 = *v6;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v5 + 80));
      v9 = AcquirePortReservationWithFlags(*CompartmentContext, &v25, v7, v5, *(PEPROCESS *)(v5 + 32), (__int64)v26, 2u);
      if ( v9 < 0 )
      {
        if ( dword_1C021B774 )
        {
          *(_OWORD *)v26 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
            v18 = *(_QWORD *)(v5 + 32);
            v19 = ProcessId;
            v26[1] = 0LL;
            v26[0] = v5;
            ProcessStartKey = PsGetProcessStartKey(v18);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_FAILED_PORT_RESERVATION_V1,
              (const GUID *)v26,
              v19,
              v9,
              v25,
              v7,
              ProcessStartKey);
          }
        }
      }
      else
      {
        v10 = v25;
        if ( dword_1C021B774 )
        {
          v27 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v11 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
            v12 = *(_QWORD *)(v5 + 32);
            v13 = v11;
            v27 = (unsigned __int64)v5;
            v14 = PsGetProcessStartKey(v12);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION_V1,
              (const GUID *)&v27,
              v13,
              0,
              v10,
              v7,
              v14);
          }
        }
        v15 = *((_QWORD *)v2 + 7);
        v16 = v26[0];
        *(_QWORD *)&v27 = 16LL;
        *(_WORD *)v15 = v10;
        *(_WORD *)(v15 + 2) = v7;
        *(_QWORD *)(v15 + 8) = v16;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v3 >= 8 )
        {
          v21 = **((_QWORD **)v2 + 5);
          v22 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v5 + 80));
          v9 = InetReleasePortReservation(*v22, v21, *(_QWORD *)(v5 + 32)) == 0 ? 0xC000000D : 0;
          goto LABEL_23;
        }
LABEL_16:
        v9 = -1073741306;
        goto LABEL_23;
      }
      if ( v3 < 8 )
        goto LABEL_16;
      v23 = **((_QWORD **)v2 + 5);
      if ( !v23
        || (v24 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v5 + 80)),
            v9 = InetVerifyAccessToPortReservation(*v24, v23, *(_QWORD *)(v5 + 32)),
            v9 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 248), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v9 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 240) = v23;
          v9 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 248), 0, 1, 0);
      }
    }
LABEL_23:
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2 + 2))(*((_QWORD *)v2 + 3), (unsigned int)v9, v27);
    TcpDereferenceEndpoint(v5);
    ExFreePoolWithTag(v2, 0x57456354u);
  }
  while ( P );
}
