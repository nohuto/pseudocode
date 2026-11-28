/*
 * XREFs of UdpCreateEndpoint @ 0x1C006D564
 * Callers:
 *     UdpTlProviderEndpointCalloutRoutine @ 0x1C006D510 (UdpTlProviderEndpointCalloutRoutine.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C01572E4 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     InetGetProcessTag @ 0x1C006DA34 (InetGetProcessTag.c)
 *     QimInspectCreateEndpoint @ 0x1C006DB14 (QimInspectCreateEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetGetClientProcess @ 0x1C00C0B90 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1C0156E88 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        struct _KPROCESS *Object,
        PVOID a7,
        __int64 a8)
{
  struct _KPROCESS *v8; // r14
  __int64 v10; // rdi
  KIRQL v11; // si
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 Pool2; // rdi
  __int64 v17; // rcx
  struct _KPROCESS *ClientProcess; // rax
  PVOID v19; // r13
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v22; // r15d
  __int64 v23; // rax
  _QWORD *v24; // rsi
  __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64); // rax
  __int64 v27; // r13
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v29; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r8
  signed __int32 v34; // eax
  __int64 v35; // rax
  _QWORD *v36; // r14
  __int64 v37; // rdi
  __int64 v38; // rcx
  PKSPIN_LOCK *v39; // rbx
  unsigned __int16 v40; // r15
  int Endpoint; // esi
  __int64 v42; // rdx
  __int64 v43; // rcx
  void (__fastcall *v44)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  char v46; // bl
  char v47; // al
  unsigned __int8 v48; // al
  __int64 v49; // rcx
  char v50; // bl
  char v51; // al
  unsigned __int8 v52; // al
  __int64 v53; // rcx
  char v54; // bl
  unsigned __int8 ProcessId; // al
  __int64 v56; // rcx
  char v57; // bl
  __int64 v58; // [rsp+38h] [rbp-A1h]
  char v59; // [rsp+40h] [rbp-99h]
  char ProcessStartKey; // [rsp+40h] [rbp-99h]
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  _QWORD *v62; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v63; // [rsp+60h] [rbp-79h]
  int v64; // [rsp+68h] [rbp-71h]
  int v65; // [rsp+6Ch] [rbp-6Dh]
  __int64 v66; // [rsp+78h] [rbp-61h]
  __int64 v67; // [rsp+80h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+A0h] [rbp-39h] BYREF
  __int128 v70; // [rsp+B8h] [rbp-21h] BYREF
  _QWORD v71[2]; // [rsp+C8h] [rbp-11h] BYREF

  v8 = Object;
  v10 = a4;
  v67 = a3;
  v66 = a2;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(dword_1C02205D8, 1u);
  if ( !KeTestSpinLock(&qword_1C02205D0) )
  {
    _InterlockedDecrement(dword_1C02205D8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02205D0, &LockHandle);
    _InterlockedAdd(dword_1C02205D8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = *((_QWORD *)&UdpInetTransport + v10 + 59);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02205D8);
  KeLowerIrql(v11);
  if ( v12 )
  {
    Pool2 = ExAllocatePool2(64LL, 384LL, 1097884757LL);
    if ( !Pool2 )
    {
      InetDereferenceAf(v12);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v71[1] = 0LL;
      v71[0] = Pool2;
      EtwEx_tidActivityInfo(v15, &ActivityStart, v71);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)Pool2);
    *(_DWORD *)(Pool2 + 8) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)(Pool2 + 320), 1, 1);
    *(_DWORD *)(Pool2 + 16) = 1;
    *(_QWORD *)(Pool2 + 32) = v12;
    *(_QWORD *)(Pool2 + 104) = v12;
    *(_QWORD *)(Pool2 + 24) = a1;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v12 + 24) == 23 )
      SystemPrng(Pool2 + 316, 4LL);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(Pool2 + 24) + 16LL), 1u);
    *(_DWORD *)(Pool2 + 20) |= 0x10u;
    if ( Object )
      ClientProcess = Object;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v17);
    *(_QWORD *)(Pool2 + 40) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    v19 = a7;
    *(_QWORD *)(Pool2 + 48) = a7;
    if ( a7 )
      ObfReferenceObject(a7);
    CurrentThread = *(struct _KTHREAD **)(Pool2 + 48);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(Pool2 + 40));
LABEL_19:
        v22 = ProcessObjectCompartmentId;
        v63 = 0LL;
        v23 = *(_QWORD *)(Pool2 + 32);
        v65 = 0;
        v64 = v22;
        v24 = *(_QWORD **)(v23 + 40);
        v25 = *(_QWORD *)(v23 + 48);
        v62 = v24;
        v26 = *(__int64 (__fastcall **)(__int64))(v25 + 216);
        if ( v26 == IpNlpReferenceCompartment )
        {
          v27 = *v24;
          ThreadObjectCompartmentId = v22;
          if ( !v22 )
            ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          NewIrql = KfRaiseIrql(2u);
          memset(&v69, 0, sizeof(v69));
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 19856));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v27 + 19848)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v27 + 19856));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 19848), &v69);
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 19856));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
          }
          v29 = (_QWORD **)(*(_QWORD *)(v27 + 19840)
                          + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v27 + 19836) - 1)));
          for ( i = *v29; i != v29; i = (_QWORD *)*i )
          {
            v31 = (volatile signed __int32 *)(i - 6);
            if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
            {
              _InterlockedIncrement(v31 + 8);
              goto LABEL_28;
            }
          }
          v31 = 0LL;
LABEL_28:
          _InterlockedDecrement((volatile signed __int32 *)(v27 + 19856));
          KeLowerIrql(NewIrql);
          if ( v31 )
          {
            v32 = 9LL * *(unsigned __int16 *)(v24[5] + 4LL);
            v33 = *v24;
            while ( 1 )
            {
              v34 = *(_DWORD *)(v33 + 8 * v32 + 556);
              if ( (v34 & 1) != 0 )
                break;
              if ( v34 == _InterlockedCompareExchange((volatile signed __int32 *)(v33 + 8 * v32 + 556), v34 + 2, v34) )
              {
                v19 = a7;
                goto LABEL_33;
              }
            }
            IppDereferenceCompartment((PVOID)v31);
          }
          v19 = a7;
        }
        else if ( (int)v26((__int64)&v62) >= 0 )
        {
          v31 = v63;
LABEL_33:
          *(_QWORD *)(Pool2 + 72) = v31;
          if ( v31 )
          {
            *(_QWORD *)(Pool2 + 80) = InetGetProcessTag(Object, v19);
            *(_QWORD *)(Pool2 + 56) = a8;
            v35 = MEMORY[0xFFFFF78000000014];
            *(_DWORD *)(Pool2 + 20) |= 0x80u;
            *(_QWORD *)(Pool2 + 88) = v35;
            *(_OWORD *)(Pool2 + 224) = 0LL;
            *(_OWORD *)(Pool2 + 240) = 0LL;
            *(_QWORD *)(Pool2 + 256) = 0LL;
            *(_QWORD *)(Pool2 + 208) = v66;
            *(_QWORD *)(Pool2 + 216) = v67;
            if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
              TcpipEtwTransferActivity(Pool2, a5, 2LL);
            v36 = (_QWORD *)(Pool2 + 200);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, Pool2 + 200);
            }
            else
            {
              *v36 = 0LL;
              do
              {
                v37 = (__int64)(v36 - 25);
                v36 = (_QWORD *)*v36;
                v38 = *(_QWORD *)(v37 + 56);
                if ( v38 )
                  ObReferenceSecurityDescriptor(v38, 1LL);
                v39 = (PKSPIN_LOCK *)(v37 + 64);
                v40 = *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL);
                Endpoint = WfpAleEndpointCreationHandler(
                             0LL,
                             v40,
                             2,
                             17,
                             *(_QWORD *)(v37 + 40),
                             *(struct _KTHREAD **)(v37 + 48),
                             v37 + 224,
                             v37,
                             (_QWORD *)(v37 + 64));
                if ( Endpoint >= 0 )
                {
                  Endpoint = QimInspectCreateEndpoint(0LL, *v39, v40, 17LL);
                  if ( Endpoint < 0 )
                  {
                    WfpStreamEndpointCleanupBegin(*v39, v42);
                    WfpAleEndpointTeardownHandler(*v39);
                    *v39 = 0LL;
                  }
                }
                if ( dword_1C021A774 )
                {
                  v70 = 0LL;
                  if ( (byte_1C022174C & 4) != 0 )
                  {
                    LODWORD(v58) = Endpoint;
                    v70 = (unsigned __int64)v37;
                    McTemplateK0ppqqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&INET_INSPECT,
                      (unsigned int)&v70,
                      v37,
                      v37 + 64,
                      16,
                      Endpoint >= 0,
                      v58);
                  }
                }
                if ( Endpoint < 0 )
                {
                  if ( dword_1C021A774 )
                  {
                    v70 = 0LL;
                    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                    {
                      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v37 + 40));
                      v56 = *(_QWORD *)(v37 + 40);
                      v57 = ProcessId;
                      v70 = (unsigned __int64)v37;
                      ProcessStartKey = PsGetProcessStartKey(v56);
                      McTemplateK0pqqqqx_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
                        (unsigned int)&v70,
                        v37,
                        Endpoint,
                        v57,
                        **(_DWORD **)(v37 + 72),
                        *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL),
                        ProcessStartKey);
                    }
                  }
                }
                else if ( dword_1C021A774 )
                {
                  v70 = 0LL;
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
                  {
                    v52 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v37 + 40));
                    v53 = *(_QWORD *)(v37 + 40);
                    v54 = v52;
                    v70 = (unsigned __int64)v37;
                    v59 = PsGetProcessStartKey(v53);
                    McTemplateK0pqqqqx_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE_V1,
                      (unsigned int)&v70,
                      v37,
                      0,
                      v54,
                      **(_DWORD **)(v37 + 72),
                      *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL),
                      v59);
                  }
                }
                v43 = *(_QWORD *)(v37 + 216);
                v44 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v37 + 208);
                if ( Endpoint < 0 )
                {
                  v44(v43, (unsigned int)Endpoint, 0LL, 0LL);
                  UdpCloseEndpoint(v37, 0LL);
                }
                else
                {
                  v44(v43, (unsigned int)Endpoint, v37, UdpTlProviderEndpointDispatch);
                }
              }
              while ( v36 );
            }
            return 259LL;
          }
          else
          {
            if ( dword_1C021A774 && Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              v48 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(Pool2 + 40));
              v49 = *(_QWORD *)(Pool2 + 40);
              v50 = v48;
              v70 = (unsigned __int64)Pool2;
              v51 = PsGetProcessStartKey(v49);
              McTemplateK0pqqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE_V1,
                (unsigned int)&v70,
                Pool2,
                0,
                v50,
                v22,
                *(_WORD *)(*(_QWORD *)(Pool2 + 32) + 24LL),
                v51);
            }
            UdpCloseEndpoint(Pool2, 0LL);
            return 3221225732LL;
          }
        }
        v31 = 0LL;
        goto LABEL_33;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_19;
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v14);
  if ( dword_1C021A774 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v46 = (unsigned __int8)PsGetProcessId(v8);
    v70 = 0uLL;
    v47 = PsGetProcessStartKey(v8);
    McTemplateK0pqqqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE_V1,
      (unsigned int)&v70,
      0,
      0,
      v46,
      0,
      v10,
      v47);
  }
  return 3221266451LL;
}
