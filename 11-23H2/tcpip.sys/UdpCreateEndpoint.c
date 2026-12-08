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
  __int64 v14; // rcx
  char *Pool2; // rdi
  __int64 v16; // r9
  PVOID ClientProcess; // rax
  _KTHREAD *v18; // r13
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v21; // r15d
  __int64 v22; // rax
  _QWORD *v23; // rsi
  __int64 v24; // rax
  __int64 (__fastcall *v25)(__int64); // rax
  __int64 v26; // r13
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v28; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  signed __int32 v33; // eax
  _QWORD *v34; // r14
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 *v37; // rbx
  __int16 v38; // r15
  int Endpoint; // esi
  __int64 v40; // rcx
  void (__fastcall *v41)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  unsigned int v43; // ebx
  ULONGLONG v44; // rax
  unsigned int v45; // eax
  _KPROCESS *v46; // rcx
  unsigned int v47; // ebx
  ULONGLONG v48; // rax
  unsigned int v49; // eax
  _KPROCESS *v50; // rcx
  unsigned int v51; // ebx
  unsigned int ProcessId; // eax
  _KPROCESS *v53; // rcx
  unsigned int v54; // ebx
  __int64 v55; // [rsp+20h] [rbp-B9h]
  __int64 v56; // [rsp+20h] [rbp-B9h]
  __int64 v57; // [rsp+28h] [rbp-B1h]
  __int64 v58; // [rsp+30h] [rbp-A9h]
  __int64 v59; // [rsp+38h] [rbp-A1h]
  ULONGLONG v60; // [rsp+40h] [rbp-99h]
  ULONGLONG ProcessStartKey; // [rsp+40h] [rbp-99h]
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  _QWORD *v63; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v64; // [rsp+60h] [rbp-79h]
  int v65; // [rsp+68h] [rbp-71h]
  int v66; // [rsp+6Ch] [rbp-6Dh]
  __int64 v67; // [rsp+78h] [rbp-61h]
  __int64 v68; // [rsp+80h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE v70; // [rsp+A0h] [rbp-39h] BYREF
  unsigned __int128 v71; // [rsp+B8h] [rbp-21h] BYREF
  GUID v72; // [rsp+C8h] [rbp-11h] BYREF

  v8 = Object;
  v10 = a4;
  v68 = a3;
  v67 = a2;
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
      InetDereferenceAf(v12);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v72.Data4 = 0LL;
      *(_QWORD *)&v72.Data1 = Pool2;
      LODWORD(v55) = 2;
      EtwEx_tidActivityInfo(v14, &ActivityStart, &v72, v16, v55);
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
    v18 = a7;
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
        v21 = ProcessObjectCompartmentId;
        v64 = 0LL;
        v22 = *((_QWORD *)Pool2 + 4);
        v66 = 0;
        v65 = v21;
        v23 = *(_QWORD **)(v22 + 40);
        v24 = *(_QWORD *)(v22 + 48);
        v63 = v23;
        v25 = *(__int64 (__fastcall **)(__int64))(v24 + 216);
        if ( v25 == IpNlpReferenceCompartment )
        {
          v26 = *v23;
          ThreadObjectCompartmentId = v21;
          if ( !v21 )
          {
            ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
          }
          NewIrql = KfRaiseIrql(2u);
          memset(&v70, 0, sizeof(v70));
          _InterlockedIncrement((volatile signed __int32 *)(v26 + 19856));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v26 + 19848)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v26 + 19856));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 19848), &v70);
            _InterlockedIncrement((volatile signed __int32 *)(v26 + 19856));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
          }
          v28 = (_QWORD **)(*(_QWORD *)(v26 + 19840)
                          + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v26 + 19836) - 1)));
          for ( i = *v28; i != v28; i = (_QWORD *)*i )
          {
            v30 = (volatile signed __int32 *)(i - 6);
            if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
            {
              _InterlockedIncrement(v30 + 8);
              goto LABEL_28;
            }
          }
          v30 = 0LL;
LABEL_28:
          _InterlockedDecrement((volatile signed __int32 *)(v26 + 19856));
          KeLowerIrql(NewIrql);
          if ( v30 )
          {
            v31 = 9LL * *(unsigned __int16 *)(v23[5] + 4LL);
            v32 = *v23;
            while ( 1 )
            {
              v33 = *(_DWORD *)(v32 + 8 * v31 + 556);
              if ( (v33 & 1) != 0 )
              {
                break;
              }
              if ( v33 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 8 * v31 + 556), v33 + 2, v33) )
              {
                v18 = a7;
                goto LABEL_33;
              }
            }
            IppDereferenceCompartment((PVOID)v30);
          }
          v18 = a7;
        }
        else if ( (int)v25((__int64)&v63) >= 0 )
        {
          v30 = v64;
LABEL_33:
          *((_QWORD *)Pool2 + 9) = v30;
          if ( v30 )
          {
            *((_QWORD *)Pool2 + 10) = InetGetProcessTag((__int64)Object, v18);
            *((_QWORD *)Pool2 + 7) = a8;
            *((_DWORD *)Pool2 + 5) |= 0x80u;
            *((_QWORD *)Pool2 + 11) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *((_OWORD *)Pool2 + 14) = 0LL;
            *((_OWORD *)Pool2 + 15) = 0LL;
            *((_QWORD *)Pool2 + 32) = 0LL;
            *((_QWORD *)Pool2 + 26) = v67;
            *((_QWORD *)Pool2 + 27) = v68;
            if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
            {
              TcpipEtwTransferActivity((__int64)Pool2, a5, 2);
            }
            v34 = Pool2 + 200;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&UdpCreateEndpointWorkQueue, (__int64)(Pool2 + 200));
            }
            else
            {
              *v34 = 0LL;
              do
              {
                v35 = (__int64)(v34 - 25);
                v34 = (_QWORD *)*v34;
                v36 = *(_QWORD *)(v35 + 56);
                if ( v36 )
                {
                  ObReferenceSecurityDescriptor(v36, 1LL);
                }
                v37 = (__int64 *)(v35 + 64);
                v38 = *(_WORD *)(*(_QWORD *)(v35 + 32) + 24LL);
                Endpoint = WfpAleEndpointCreationHandler(
                             0LL,
                             v38,
                             2,
                             17,
                             *(_KPROCESS **)(v35 + 40),
                             *(struct _KTHREAD **)(v35 + 48),
                             v35 + 224,
                             v35,
                             (_QWORD *)(v35 + 64));
                if ( Endpoint >= 0 )
                {
                  Endpoint = QimInspectCreateEndpoint(0LL, *v37, v38, 17);
                  if ( Endpoint < 0 )
                  {
                    WfpStreamEndpointCleanupBegin(*v37);
                    WfpAleEndpointTeardownHandler((_DWORD *)*v37);
                    *v37 = 0LL;
                  }
                }
                if ( dword_1C021B774 )
                {
                  v71 = 0LL;
                  if ( (unk_1C022270C & 4) != 0 )
                  {
                    LODWORD(v59) = Endpoint;
                    v71 = (unsigned __int64)v35;
                    LODWORD(v58) = Endpoint >= 0;
                    LODWORD(v57) = 16;
                    McTemplateK0ppqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &INET_INSPECT,
                      (const GUID *)&v71,
                      v35,
                      v35 + 64,
                      v57,
                      v58,
                      v59);
                  }
                }
                if ( Endpoint < 0 )
                {
                  if ( dword_1C021B774 )
                  {
                    v71 = 0LL;
                    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                    {
                      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v35 + 40));
                      v53 = *(_KPROCESS **)(v35 + 40);
                      v54 = ProcessId;
                      v71 = (unsigned __int64)v35;
                      ProcessStartKey = PsGetProcessStartKey(v53);
                      LODWORD(v59) = *(unsigned __int16 *)(*(_QWORD *)(v35 + 32) + 24LL);
                      LODWORD(v58) = **(_DWORD **)(v35 + 72);
                      LODWORD(v57) = v54;
                      LODWORD(v56) = Endpoint;
                      McTemplateK0pqqqqx_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
                        (const GUID *)&v71,
                        v35,
                        v56,
                        v57,
                        v58,
                        v59,
                        ProcessStartKey);
                    }
                  }
                }
                else if ( dword_1C021B774 )
                {
                  v71 = 0LL;
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
                  {
                    v49 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v35 + 40));
                    v50 = *(_KPROCESS **)(v35 + 40);
                    v51 = v49;
                    v71 = (unsigned __int64)v35;
                    v60 = PsGetProcessStartKey(v50);
                    LODWORD(v59) = *(unsigned __int16 *)(*(_QWORD *)(v35 + 32) + 24LL);
                    LODWORD(v58) = **(_DWORD **)(v35 + 72);
                    LODWORD(v57) = v51;
                    LODWORD(v56) = 0;
                    McTemplateK0pqqqqx_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &UDP_CREATE_ENDPOINT_COMPLETE_V1,
                      (const GUID *)&v71,
                      v35,
                      v56,
                      v57,
                      v58,
                      v59,
                      v60);
                  }
                }
                v40 = *(_QWORD *)(v35 + 216);
                v41 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v35 + 208);
                if ( Endpoint < 0 )
                {
                  v41(v40, (unsigned int)Endpoint, 0LL, 0LL);
                  UdpCloseEndpoint(v35, 0LL);
                }
                else
                {
                  v41(v40, (unsigned int)Endpoint, v35, UdpTlProviderEndpointDispatch);
                }
              }
              while ( v34 );
            }
            return 259LL;
          }
          else
          {
            if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              v45 = (unsigned int)PsGetProcessId(*((PEPROCESS *)Pool2 + 5));
              v46 = (_KPROCESS *)*((_QWORD *)Pool2 + 5);
              v47 = v45;
              v71 = (unsigned __int64)Pool2;
              v48 = PsGetProcessStartKey(v46);
              LODWORD(v55) = 0;
              McTemplateK0pqqqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE_V1,
                (const GUID *)&v71,
                Pool2,
                v55,
                v47,
                v21,
                *(unsigned __int16 *)(*((_QWORD *)Pool2 + 4) + 24LL),
                v48);
            }
            UdpCloseEndpoint((__int64)Pool2, 0LL);
            return 3221225732LL;
          }
        }
        v30 = 0LL;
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
    v43 = (unsigned int)PsGetProcessId(v8);
    v71 = 0uLL;
    v44 = PsGetProcessStartKey(v8);
    McTemplateK0pqqqqx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_ENDPOINT_AF_FAILURE_V1,
      (const GUID *)&v71,
      0LL,
      0,
      v43,
      0,
      v10,
      v44);
  }
  return 3221266451LL;
}
