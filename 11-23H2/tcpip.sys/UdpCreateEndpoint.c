/*
 * XREFs of UdpCreateEndpoint
 * Callers:
 *     UdpCreateAndActivateEndpoint
 *     UdpTlProviderEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     EtwEx_tidActivityInfo
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     IppDereferenceCompartment
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqx_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     TcpipEtwTransferActivity
 *     UdpCloseEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        _KPROCESS *Object,
        _KTHREAD *a7,
        __int64 a8)
{
  _KPROCESS *v8; // r14
  __int64 v10; // rdi
  KIRQL v11; // si
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *Pool2; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID ClientProcess; // rax
  _KTHREAD *v20; // r13
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v23; // r15d
  __int64 v24; // rax
  _QWORD *v25; // rsi
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64); // rax
  __int64 v28; // r13
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v30; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  signed __int32 v35; // eax
  _QWORD *v36; // r14
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 *v39; // rbx
  __int16 v40; // r15
  int Endpoint; // esi
  __int64 v42; // rcx
  void (__fastcall *v43)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  unsigned int v45; // ebx
  ULONGLONG v46; // rax
  unsigned int v47; // eax
  _KPROCESS *v48; // rcx
  unsigned int v49; // ebx
  ULONGLONG v50; // rax
  unsigned int v51; // eax
  _KPROCESS *v52; // rcx
  unsigned int v53; // ebx
  unsigned int ProcessId; // eax
  _KPROCESS *v55; // rcx
  unsigned int v56; // ebx
  __int64 v57; // [rsp+20h] [rbp-B9h]
  __int64 v58; // [rsp+20h] [rbp-B9h]
  __int64 v59; // [rsp+28h] [rbp-B1h]
  __int64 v60; // [rsp+30h] [rbp-A9h]
  __int64 v61; // [rsp+38h] [rbp-A1h]
  ULONGLONG v62; // [rsp+40h] [rbp-99h]
  ULONGLONG ProcessStartKey; // [rsp+40h] [rbp-99h]
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  _QWORD *v65; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v66; // [rsp+60h] [rbp-79h]
  int v67; // [rsp+68h] [rbp-71h]
  int v68; // [rsp+6Ch] [rbp-6Dh]
  __int64 v69; // [rsp+78h] [rbp-61h]
  __int64 v70; // [rsp+80h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE v72; // [rsp+A0h] [rbp-39h] BYREF
  unsigned __int128 v73; // [rsp+B8h] [rbp-21h] BYREF
  GUID v74; // [rsp+C8h] [rbp-11h] BYREF

  v8 = Object;
  v10 = a4;
  v70 = a3;
  v69 = a2;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(dword_1C0221598, 1u);
  if ( !KeTestSpinLock(&qword_1C0221590) )
  {
    _InterlockedDecrement(dword_1C0221598);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0221590, &LockHandle);
    _InterlockedAdd(dword_1C0221598, 1u);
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
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
    }
  }
  _InterlockedDecrement(dword_1C0221598);
  KeLowerIrql(v11);
  if ( v12 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x180uLL, 'ApdU');
    if ( !Pool2 )
    {
      InetDereferenceAf(v12, v14, v17);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v74.Data4 = 0LL;
      *(_QWORD *)&v74.Data1 = Pool2;
      LODWORD(v57) = 2;
      EtwEx_tidActivityInfo(v15, &ActivityStart, &v74, v18, v57);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)Pool2);
    *((_DWORD *)Pool2 + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)Pool2 + 10, 1, 1);
    *((_DWORD *)Pool2 + 4) = 1;
    *((_QWORD *)Pool2 + 4) = v12;
    *((_QWORD *)Pool2 + 13) = v12;
    *((_QWORD *)Pool2 + 3) = a1;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v12 + 24) == 23 )
    {
      SystemPrng((__int64)(Pool2 + 316), 4LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)Pool2 + 3) + 16LL), 1u);
    *((_DWORD *)Pool2 + 5) |= 0x10u;
    if ( Object )
    {
      ClientProcess = Object;
    }
    else
    {
      ClientProcess = (PVOID)InetGetClientProcess();
    }
    *((_QWORD *)Pool2 + 5) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    v20 = a7;
    *((_QWORD *)Pool2 + 6) = a7;
    if ( a7 )
    {
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)Pool2 + 6);
    if ( !CurrentThread )
    {
      if ( KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)Pool2 + 5));
LABEL_19:
        v23 = ProcessObjectCompartmentId;
        v66 = 0LL;
        v24 = *((_QWORD *)Pool2 + 4);
        v68 = 0;
        v67 = v23;
        v25 = *(_QWORD **)(v24 + 40);
        v26 = *(_QWORD *)(v24 + 48);
        v65 = v25;
        v27 = *(__int64 (__fastcall **)(__int64))(v26 + 216);
        if ( v27 == IpNlpReferenceCompartment )
        {
          v28 = *v25;
          ThreadObjectCompartmentId = v23;
          if ( !v23 )
          {
            ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
          }
          NewIrql = KfRaiseIrql(2u);
          memset(&v72, 0, sizeof(v72));
          _InterlockedIncrement((volatile signed __int32 *)(v28 + 19856));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v28 + 19848)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v28 + 19856));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v28 + 19848), &v72);
            _InterlockedIncrement((volatile signed __int32 *)(v28 + 19856));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
          }
          v30 = (_QWORD **)(*(_QWORD *)(v28 + 19840)
                          + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v28 + 19836) - 1)));
          for ( i = *v30; i != v30; i = (_QWORD *)*i )
          {
            v32 = (volatile signed __int32 *)(i - 6);
            if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
            {
              _InterlockedIncrement(v32 + 8);
              goto LABEL_28;
            }
          }
          v32 = 0LL;
LABEL_28:
          _InterlockedDecrement((volatile signed __int32 *)(v28 + 19856));
          KeLowerIrql(NewIrql);
          if ( v32 )
          {
            v33 = 9LL * *(unsigned __int16 *)(v25[5] + 4LL);
            v34 = *v25;
            while ( 1 )
            {
              v35 = *(_DWORD *)(v34 + 8 * v33 + 556);
              if ( (v35 & 1) != 0 )
              {
                break;
              }
              if ( v35 == _InterlockedCompareExchange((volatile signed __int32 *)(v34 + 8 * v33 + 556), v35 + 2, v35) )
              {
                v20 = a7;
                goto LABEL_33;
              }
            }
            IppDereferenceCompartment((PVOID)v32);
          }
          v20 = a7;
        }
        else if ( (int)v27((__int64)&v65) >= 0 )
        {
          v32 = v66;
LABEL_33:
          *((_QWORD *)Pool2 + 9) = v32;
          if ( v32 )
          {
            *((_QWORD *)Pool2 + 10) = InetGetProcessTag((__int64)Object, v20);
            *((_QWORD *)Pool2 + 7) = a8;
            *((_DWORD *)Pool2 + 5) |= 0x80u;
            *((_QWORD *)Pool2 + 11) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *((_OWORD *)Pool2 + 14) = 0LL;
            *((_OWORD *)Pool2 + 15) = 0LL;
            *((_QWORD *)Pool2 + 32) = 0LL;
            *((_QWORD *)Pool2 + 26) = v69;
            *((_QWORD *)Pool2 + 27) = v70;
            if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
            {
              TcpipEtwTransferActivity((__int64)Pool2, a5, 2);
            }
            v36 = Pool2 + 200;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&UdpCreateEndpointWorkQueue, (__int64)(Pool2 + 200));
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
                {
                  ObReferenceSecurityDescriptor(v38, 1LL);
                }
                v39 = (__int64 *)(v37 + 64);
                v40 = *(_WORD *)(*(_QWORD *)(v37 + 32) + 24LL);
                Endpoint = WfpAleEndpointCreationHandler(
                             0LL,
                             v40,
                             2,
                             17,
                             *(_KPROCESS **)(v37 + 40),
                             *(struct _KTHREAD **)(v37 + 48),
                             v37 + 224,
                             v37,
                             (_QWORD *)(v37 + 64));
                if ( Endpoint >= 0 )
                {
                  Endpoint = QimInspectCreateEndpoint(0LL, *v39, v40, 17);
                  if ( Endpoint < 0 )
                  {
                    WfpStreamEndpointCleanupBegin(*v39);
                    WfpAleEndpointTeardownHandler((_DWORD *)*v39);
                    *v39 = 0LL;
                  }
                }
                if ( dword_1C021B774 )
                {
                  v73 = 0LL;
                  if ( (unk_1C022270C & 4) != 0 )
                  {
                    LODWORD(v61) = Endpoint;
                    v73 = (unsigned __int64)v37;
                    LODWORD(v60) = Endpoint >= 0;
                    LODWORD(v59) = 16;
                    McTemplateK0ppqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &INET_INSPECT,
                      (const GUID *)&v73,
                      v37,
                      v37 + 64,
                      v59,
                      v60,
                      v61);
                  }
                }
                if ( Endpoint < 0 )
                {
                  if ( dword_1C021B774 )
                  {
                    v73 = 0LL;
                    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                    {
                      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v37 + 40));
                      v55 = *(_KPROCESS **)(v37 + 40);
                      v56 = ProcessId;
                      v73 = (unsigned __int64)v37;
                      ProcessStartKey = PsGetProcessStartKey(v55);
                      LODWORD(v61) = *(unsigned __int16 *)(*(_QWORD *)(v37 + 32) + 24LL);
                      LODWORD(v60) = **(_DWORD **)(v37 + 72);
                      LODWORD(v59) = v56;
                      LODWORD(v58) = Endpoint;
                      McTemplateK0pqqqqx_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
                        (const GUID *)&v73,
                        v37,
                        v58,
                        v59,
                        v60,
                        v61,
                        ProcessStartKey);
                    }
                  }
                }
                else if ( dword_1C021B774 )
                {
                  v73 = 0LL;
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
                  {
                    v51 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v37 + 40));
                    v52 = *(_KPROCESS **)(v37 + 40);
                    v53 = v51;
                    v73 = (unsigned __int64)v37;
                    v62 = PsGetProcessStartKey(v52);
                    LODWORD(v61) = *(unsigned __int16 *)(*(_QWORD *)(v37 + 32) + 24LL);
                    LODWORD(v60) = **(_DWORD **)(v37 + 72);
                    LODWORD(v59) = v53;
                    LODWORD(v58) = 0;
                    McTemplateK0pqqqqx_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &UDP_CREATE_ENDPOINT_COMPLETE_V1,
                      (const GUID *)&v73,
                      v37,
                      v58,
                      v59,
                      v60,
                      v61,
                      v62);
                  }
                }
                v42 = *(_QWORD *)(v37 + 216);
                v43 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v37 + 208);
                if ( Endpoint < 0 )
                {
                  v43(v42, (unsigned int)Endpoint, 0LL, 0LL);
                  UdpCloseEndpoint(v37, 0LL);
                }
                else
                {
                  v43(v42, (unsigned int)Endpoint, v37, UdpTlProviderEndpointDispatch);
                }
              }
              while ( v36 );
            }
            return 259LL;
          }
          else
          {
            if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              v47 = (unsigned int)PsGetProcessId(*((PEPROCESS *)Pool2 + 5));
              v48 = (_KPROCESS *)*((_QWORD *)Pool2 + 5);
              v49 = v47;
              v73 = (unsigned __int64)Pool2;
              v50 = PsGetProcessStartKey(v48);
              LODWORD(v57) = 0;
              McTemplateK0pqqqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE_V1,
                (const GUID *)&v73,
                Pool2,
                v57,
                v49,
                v23,
                *(unsigned __int16 *)(*((_QWORD *)Pool2 + 4) + 24LL),
                v50);
            }
            UdpCloseEndpoint((__int64)Pool2, 0LL);
            return 3221225732LL;
          }
        }
        v32 = 0LL;
        goto LABEL_33;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)CurrentThread);
    goto LABEL_19;
  }
  if ( !Object )
  {
    v8 = (_KPROCESS *)InetGetClientProcess();
  }
  if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v45 = (unsigned int)PsGetProcessId(v8);
    v73 = 0uLL;
    v46 = PsGetProcessStartKey(v8);
    McTemplateK0pqqqqx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_ENDPOINT_AF_FAILURE_V1,
      (const GUID *)&v73,
      0LL,
      0,
      v45,
      0,
      v10,
      v46);
  }
  return 3221266451LL;
}
