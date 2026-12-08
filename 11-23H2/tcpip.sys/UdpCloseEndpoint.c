/*
 * XREFs of UdpCloseEndpoint
 * Callers:
 *     UdpActivateEndpointBindRequestComplete
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 *     UdpCreateEndpoint
 *     UdpCreateEndpointWorkQueueRoutine
 *     UdpTlProviderCloseEndpointCalloutRoutine
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     AleNotifyEndpointTeardown
 *     DeleteExclusion
 *     DeleteExclusionsByKey
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EtwEx_tidActivityInfo
 *     InetCleanupAf
 *     InetCleanupSessionInformationAf
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetDereferenceTransport
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentUnderLock
 *     InetLeavePathAf
 *     InetReleasePortUnderLock
 *     InetWakeReleasePort
 *     IppDereferenceInterface
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     IppSetMulticastSessionState
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     UdpEndpointSignalNotificationChannelEvent
 *     UdpScheduleNotificationChannelTeardownRequest
 *     UdpUninitTimestampQueue
 *     WfpAcquireFastWriteLock
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAleEndpointDeactivationHandler
 *     WfpAlepDeleteEntryFromTable
 *     WfpAlepReleasePeerInformation
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpStringCchCopyA
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // r13
  _QWORD *i; // rax
  _QWORD *v8; // r14
  _QWORD *v9; // r12
  int *v10; // rax
  int v11; // edi
  PVOID v12; // rbx
  volatile signed __int32 *v13; // rdi
  _ERESOURCE **v14; // rax
  _ERESOURCE *v15; // rdi
  unsigned int v16; // esi
  unsigned __int16 *p_SharedWaiters; // rbx
  unsigned __int16 *v18; // rcx
  int v19; // r12d
  _QWORD *v20; // r14
  bool v21; // zf
  void (__fastcall *v22)(_QWORD, _QWORD); // rax
  __int64 v23; // rdi
  __int64 *v24; // rbx
  signed __int32 v25; // ecx
  _QWORD *v26; // rbx
  _QWORD *v27; // rsi
  ULONG TimeIncrement; // eax
  __int64 v29; // r15
  unsigned int v30; // ecx
  __int64 v31; // rbx
  __int64 v32; // r13
  unsigned __int64 v33; // r12
  bool v34; // di
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rdi
  volatile signed __int32 **v39; // rcx
  volatile signed __int32 *v40; // rax
  volatile signed __int32 *v41; // r12
  void *v42; // rdi
  __int64 v43; // rdi
  __int64 v44; // r13
  _DWORD **v45; // rax
  __int64 v46; // rcx
  _QWORD **v47; // rbx
  __int64 v48; // rdi
  void (__fastcall *v49)(PVOID); // rax
  void *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  void *v54; // rcx
  void *v55; // rcx
  _QWORD *v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  void *v59; // rcx
  __int64 v60; // r9
  _DWORD *v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rax
  _QWORD *v67; // rdi
  __int64 v68; // rax
  __int64 (__fastcall *v69)(__int64 *); // rax
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rbx
  __int64 v73; // rbx
  _QWORD ***v74; // rcx
  __int64 v76; // r8
  int *v77; // rax
  PVOID v78; // rbx
  int v79; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  _ERESOURCE **v81; // rax
  __int16 v82; // bx
  _ERESOURCE *v83; // rdi
  __int64 v84; // rdx
  __int64 v85; // r15
  __int64 v86; // rcx
  __int64 v87; // rdx
  _QWORD *v88; // rax
  void *v89; // rdx
  __int64 v90; // rcx
  _QWORD *v91; // rbx
  int v92; // ecx
  __int64 v93; // rcx
  __int64 v94; // rcx
  KIRQL v95; // r14
  ADDRESS_FAMILY v96; // si
  char v97; // al
  USHORT v98; // r9
  __int64 v99; // r8
  __int64 v100; // rcx
  UCHAR v101; // al
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // r9
  int v105; // eax
  unsigned __int16 *v106; // rdx
  __int64 *v107; // rbx
  __int64 v108; // r15
  __int64 v109; // rax
  unsigned int v110; // r15d
  unsigned int v111; // edi
  _QWORD *v112; // rax
  __int64 v113; // rcx
  char *v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rax
  void (__fastcall *v117)(__int64); // rax
  void *v118; // rcx
  __int64 v119; // [rsp+28h] [rbp-E0h]
  _LOCK_STATE_EX LockState[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v121; // [rsp+4Eh] [rbp-BAh]
  volatile signed __int32 *v122; // [rsp+50h] [rbp-B8h]
  _LOCK_STATE_EX v123; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v124; // [rsp+5Ch] [rbp-ACh]
  unsigned int v125; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v126; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v127; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v128; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v129; // [rsp+78h] [rbp-90h]
  __int64 v130; // [rsp+80h] [rbp-88h]
  void *v131; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v132; // [rsp+90h] [rbp-78h]
  _QWORD *v133; // [rsp+98h] [rbp-70h]
  _QWORD *v134; // [rsp+A0h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE v136; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v137[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v138[8]; // [rsp+F8h] [rbp-10h] BYREF
  GUID v139; // [rsp+138h] [rbp+30h] BYREF
  GUID v140; // [rsp+148h] [rbp+40h] BYREF
  GUID v141; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v142[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v143; // [rsp+188h] [rbp+80h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  v4 = *(_DWORD *)(a1 + 20) | 0x100000;
  *(_DWORD *)(a1 + 20) = v4;
  if ( (v4 & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v95 = KfRaiseIrql(2u);
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
      {
        v96 = 23;
        v97 = 1;
      }
      else
      {
        v96 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        v97 = 0;
      }
      v98 = *(_WORD *)(a1 + 160);
      v99 = *(_QWORD *)(a1 + 96);
      v100 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v139.Data4 = 0LL;
      *(_QWORD *)&v139.Data1 = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v100, v97, v99, v98);
      v101 = SOCKADDR_SIZE(v96);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CLOSE_ENDPOINT_BOUND,
        &v139,
        v101,
        v102,
        0,
        a1);
    }
    KeLowerIrql(v95);
  }
  else if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    *(_QWORD *)v140.Data4 = 0LL;
    *(_QWORD *)&v140.Data1 = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CLOSE_ENDPOINT_UNBOUND,
      &v140,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 208) = *a2;
    *(_QWORD *)(a1 + 216) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v5 = *(_DWORD *)(a1 + 20);
  if ( (v5 & 4) != 0 )
  {
    v76 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v5 & 0xFFFFFFFB;
    if ( v76 )
    {
      WfpAleEndpointDeactivationHandler(a1, 4, v76);
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      UdpEndpointSignalNotificationChannelEvent(a1, 1u);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6 = (_QWORD *)(a1 + 200);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpCloseEndpointWorkQueue, a1 + 200);
  }
  else
  {
    *v6 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v132 )
    {
      v8 = v6 - 25;
      v129 = v6;
      v9 = v6;
      v132 = i;
      v6 = i;
      v134 = i;
      if ( (*((_DWORD *)v8 + 5) & 1) != 0 )
      {
        v77 = (int *)v8[9];
        v78 = UdpCompartmentSet;
        LockState[0].OldIrql = 0;
        v125 = 0;
        v79 = *v77;
        if ( *v77 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v125, &LockState[0].OldIrql);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v78, v79, 0);
          RtlReleaseScalableReadLock((__int64)v78, v125, LockState[0].OldIrql);
        }
        v81 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
        v82 = *((_WORD *)v8 + 80);
        LockState[0].LockState = 0;
        v83 = *v81;
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v83, 1u);
        InetReleasePortUnderLock((RTL_BITMAP *)v83, v82, (__int64)(v8 + 14), 0LL, &LockState[0].LockState);
        ExReleaseResourceLite(v83);
        KeLeaveCriticalRegion();
        if ( LockState[0].LockState )
        {
          PtClientReleasePortRange(v8[15]);
        }
        v8[15] = 0LL;
        if ( (*((_DWORD *)v8 + 5) & 0x10000) != 0 )
        {
          v103 = v8[12];
          if ( v103 )
          {
            v104 = *(_QWORD *)(v103 + 8);
          }
          else
          {
            v104 = 0LL;
          }
          InetWakeReleasePort(*((_WORD *)v8 + 80), v8[4], v8[13], v104, (__int64)UdpWakePortPool);
          *((_DWORD *)v8 + 5) &= 0xFFFCFFFF;
        }
        _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                        + *(_QWORD *)(v8[13] + 128LL)
                                                        + 24));
      }
      v10 = (int *)v8[9];
      if ( v10 )
      {
        v11 = *v10;
        v12 = UdpCompartmentSet;
        LockState[0].Flags = 0;
        v126 = 0;
        if ( v11 == 1 )
        {
          v13 = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v126, &LockState[0].Flags);
          v13 = InetGetCompartmentUnderLock((__int64)v12, v11, 0);
          RtlReleaseScalableReadLock((__int64)v12, v126, LockState[0].Flags);
        }
        v14 = (_ERESOURCE **)*((_QWORD *)v13 + 4);
        memset(v142, 0, sizeof(v142));
        v15 = *v14;
        v143 = 0LL;
        v16 = 5;
        LODWORD(v127) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v15, 1u);
          if ( PortTrackerEnabled )
          {
            v105 = DeleteExclusionsByKey((RTL_BITMAP *)v15, (ULONG *)v8, (__int64)v142, 5u, &v127);
            v16 = v127;
            v19 = v105;
          }
          else
          {
            p_SharedWaiters = (unsigned __int16 *)&v15[1].SharedWaiters;
            while ( 1 )
            {
              v18 = *(unsigned __int16 **)p_SharedWaiters;
              if ( !*(_QWORD *)p_SharedWaiters )
              {
                break;
              }
              if ( *((_QWORD **)v18 + 3) == v8 )
              {
                v106 = *(unsigned __int16 **)p_SharedWaiters;
                *(_QWORD *)p_SharedWaiters = *(_QWORD *)v18;
                DeleteExclusion((RTL_BITMAP *)v15, v106);
              }
              else
              {
                p_SharedWaiters = *(unsigned __int16 **)p_SharedWaiters;
              }
            }
            v19 = 0;
          }
          ExReleaseResourceLite(v15);
          KeLeaveCriticalRegion();
          if ( PortTrackerEnabled && v16 )
          {
            v107 = (__int64 *)v142;
            v108 = v16;
            do
            {
              PtClientReleasePortRange(*v107);
              *v107++ = 0LL;
              --v108;
            }
            while ( v108 );
          }
        }
        while ( v19 == 261 );
        v9 = v129;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)v9);
        }
        else
        {
          *v9 = 0LL;
          do
          {
            v20 = v9 - 25;
            v9 = (_QWORD *)*v9;
            v21 = (*((_DWORD *)v20 + 5) & 0x100000) == 0;
            v129 = v9;
            if ( v21 )
            {
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
            }
            v22 = (void (__fastcall *)(_QWORD, _QWORD))v20[26];
            if ( v22 )
            {
              v22(v20[27], 0LL);
            }
            v23 = v20[8];
            if ( v23 )
            {
              v24 = *(__int64 **)(v23 + 656);
              if ( v24 )
              {
                if ( *v24 )
                {
                  EQoSDereferenceQoSFlow(*v24);
                }
                v92 = *(_DWORD *)(v23 + 648);
                if ( (v92 & 1) != 0 || (v92 & 2) != 0 && (v92 & 0x20) == 0 )
                {
                  v93 = v24[1];
                  if ( v93 )
                  {
                    EQoSDereferenceQoSProfile(v93);
                  }
                  v94 = v24[2];
                  if ( v94 )
                  {
                    EQoSDereferenceQoSFlow(v94);
                  }
                }
                ExFreePoolWithTag(v24, 'eSQE');
                *(_QWORD *)(v23 + 656) = 0LL;
              }
              WfpStreamEndpointCleanupBegin(v23);
              if ( (*(_DWORD *)(v23 + 52) & 4) != 0 )
              {
                AleNotifyEndpointTeardown((_DWORD *)v23, 2);
              }
              if ( (*(_DWORD *)(v23 + 52) & 8) != 0 )
              {
                AleNotifyEndpointTeardown((_DWORD *)v23, 23);
              }
              v122 = (volatile signed __int32 *)(v23 + 128);
              while ( 1 )
              {
                v25 = *v122;
                if ( (*v122 & 1) == 0 )
                {
                  break;
                }
                if ( v25 == _InterlockedCompareExchange(v122, v25 & 0xFFFFFFFE, v25) )
                {
                  if ( (v25 & 0xFFFFFFFE) < 4 )
                  {
                    (*((void (__fastcall **)(_QWORD))v122 + 2))(*((_QWORD *)v122 + 1));
                    if ( gAleDebugEnabled )
                    {
                      if ( *((_QWORD *)v122 + 3) != 0xBADBADFABADBADFAuLL )
                      {
                        WfpPoolFree((void **)v122 + 3);
                      }
                    }
                  }
                  break;
                }
              }
              if ( *(_QWORD *)(v23 + 536) )
              {
                if ( gAleDebugEnabled )
                {
                  v109 = *(_QWORD *)(v23 + 152);
                  if ( v109 != 0xBADBADFABADBADFAuLL )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v109 + 60));
                  }
                }
                WfpAleDecrementWaitRef(v23 + 128);
              }
              if ( *(_DWORD *)(v23 + 40) == 6 )
              {
                if ( (*(_DWORD *)(v23 + 48) & 0x410) == 0x400 )
                {
                  KfdAleNotifyFlowDeletion(v23 + 72);
                  FwppStreamDeleteDpcQueue(v23 + 72);
                }
                if ( *(_DWORD *)(v23 + 40) == 6 && (*(_DWORD *)(v23 + 48) & 0x10) == 0 )
                {
                  goto LABEL_194;
                }
              }
              if ( (*(_DWORD *)(v23 + 48) & 0x200) == 0 )
              {
LABEL_194:
                WfpAleDereferenceEndpoint(v23, 1);
              }
              else
              {
                v26 = (_QWORD *)(v23 + 616);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, v23 + 616);
                }
                else
                {
                  *(_WORD *)&v123.OldIrql = 0;
                  v123.Flags = 0;
                  do
                  {
                    v27 = v26 - 77;
                    v133 = (_QWORD *)*v26;
                    if ( (*(_DWORD *)(v26 - 71) & 0x40) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v27 + 12, 0xFFFFFFBF);
                    }
                    if ( (*((_DWORD *)v27 + 12) & 0x80u) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v27 + 12, 0xFFFFFF7F);
                    }
                    if ( (*((_DWORD *)v27 + 13) & 0x40000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v27 + 13, 0xFFFBFFFF);
                    }
                    do
                    {
                      do
                      {
                        HIDWORD(v130) = 0;
                        *(_WORD *)&LockState[1].LockState = 0;
                        v121 = 0;
                        memset(&v136, 0, sizeof(v136));
                        TimeIncrement = KeQueryTimeIncrement();
                        v29 = pRemoteEndpointTable;
                        v30 = 0;
                        LODWORD(v130) = 0xF4240 / TimeIncrement;
                        v31 = v130 + SharedUserData.TickCountQuad;
                        v124 = 0;
                      }
                      while ( !*(_DWORD *)pRemoteEndpointTable );
                      do
                      {
                        v32 = v30 & *(_DWORD *)(v29 + 8);
                        LODWORD(v122) = *(_DWORD *)(v29 + 8);
                        v33 = (unsigned __int64)(unsigned int)v32 << 7;
                        v34 = KeGetCurrentIrql() == 2;
                        NdisAcquireRWLockWrite(
                          *(PNDIS_RW_LOCK_EX *)(v33 + v29 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState,
                          0);
                        if ( !v34 && gWfpPerProContext )
                        {
                          v35 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v35 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                          *(_DWORD *)v35 = 4;
                        }
                        v36 = pRemoteEndpointTable;
                        if ( (_DWORD)v122 != *(_DWORD *)(pRemoteEndpointTable + 8) )
                        {
                          v110 = v124;
                          do
                          {
                            WfpReleaseFastWriteLock(
                              (PNDIS_RW_LOCK_EX *)(v33 + v36 + 64),
                              (_LOCK_STATE_EX *)&LockState[1].LockState);
                            v111 = *(_DWORD *)(pRemoteEndpointTable + 8);
                            v32 = v110 & v111;
                            v33 = v32 << 7;
                            WfpAcquireFastWriteLock(
                              (PNDIS_RW_LOCK_EX *)((v32 << 7) + pRemoteEndpointTable + 64),
                              (_LOCK_STATE_EX *)&LockState[1].LockState);
                            v36 = pRemoteEndpointTable;
                          }
                          while ( v111 != *(_DWORD *)(pRemoteEndpointTable + 8) );
                        }
                        v37 = 0LL;
                        v128 = 0LL;
                        if ( gAleDebugEnabled )
                        {
                          v37 = WfpPoolAllocNonPaged(0x2DuLL, 'LelA', &v128);
                          if ( !v37 )
                          {
                            WfpStringCchCopyA((__int64)"WfpAlepFreeRemoteEndpointsForEndpointContext", 0x2DuLL, v128);
                          }
                        }
                        KeAcquireInStackQueuedSpinLock(v27, &v136);
                        while ( *((_DWORD *)v27 + 2) )
                        {
                          ;
                        }
                        v21 = gAleDebugEnabled == 1;
                        v27[2] = KeGetCurrentThread();
                        if ( v21 && !v37 )
                        {
                          v27[3] = v128;
                        }
                        v38 = 16 * v32;
                        do
                        {
                          v39 = (volatile signed __int32 **)(v38 + v27[69]);
                          v40 = *v39;
                          if ( *v39 == (volatile signed __int32 *)v39 )
                          {
                            break;
                          }
                          v84 = *(_QWORD *)v40;
                          if ( *((volatile signed __int32 ***)v40 + 1) != v39 )
                          {
                            goto LABEL_231;
                          }
                          if ( *(volatile signed __int32 **)(v84 + 8) != v40 )
                          {
                            goto LABEL_231;
                          }
                          *v39 = (volatile signed __int32 *)v84;
                          v85 = (__int64)(v40 - 150);
                          *(_QWORD *)(v84 + 8) = v39;
                          _InterlockedOr(v40 - 138, 0x800u);
                          _InterlockedAnd(v40 - 138, 0xFFFDFFFF);
                          v86 = (__int64)(v40 - 22);
                          v87 = *(_QWORD *)v86;
                          v88 = (_QWORD *)*((_QWORD *)v40 - 10);
                          if ( *(_QWORD *)(*(_QWORD *)v86 + 8LL) != v86 || *v88 != v86 )
                          {
LABEL_231:
                            __fastfail(3u);
                          }
                          *v88 = v87;
                          *(_QWORD *)(v87 + 8) = v88;
                          WfpAleDereferenceEndpoint(v85, 3);
                          WfpAlepDeleteEntryFromTable(v85);
                        }
                        while ( (__int64)SharedUserData.TickCountQuad <= v31 );
                        v41 = (volatile signed __int32 *)(v38 + v27[69]);
                        v131 = 0LL;
                        v21 = gAleDebugEnabled == 1;
                        v42 = 0LL;
                        v122 = *(volatile signed __int32 **)v41;
                        v27[2] = 0LL;
                        if ( v21 )
                        {
                          v42 = (void *)v27[3];
                          v131 = v42;
                          v27[3] = 0LL;
                        }
                        KeReleaseInStackQueuedSpinLock(&v136);
                        if ( gAleDebugEnabled == 1 && v42 )
                        {
                          WfpPoolFree(&v131);
                        }
                        v43 = pRemoteEndpointTable;
                        v44 = v32 << 7;
                        if ( gWfpPerProContext )
                        {
                          v45 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v45 == 4 )
                          {
                            **v45 = 0;
                          }
                        }
                        NdisReleaseRWLock(
                          *(PNDIS_RW_LOCK_EX *)(v43 + v44 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState);
                        v29 = pRemoteEndpointTable;
                        v30 = v124 + 1;
                        v124 = v30;
                      }
                      while ( v30 < *(_DWORD *)pRemoteEndpointTable );
                    }
                    while ( v122 != v41 );
                    v46 = v27[91];
                    if ( v46 )
                    {
                      WfpAleDereferenceEndpoint(v46, 18);
                      v27[91] = 0LL;
                    }
                    v47 = (_QWORD **)(v27 + 73);
                    while ( *v47 != v47 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, &v123);
                      v112 = *v47;
                      if ( *v47 != v47 )
                      {
                        v113 = *v112;
                        if ( (_QWORD **)v112[1] != v47 || *(_QWORD **)(v113 + 8) != v112 )
                        {
                          goto LABEL_231;
                        }
                        *v47 = (_QWORD *)v113;
                        *(_QWORD *)(v113 + 8) = v47;
                        v114 = (char *)(v112 - 1);
                        *((_BYTE *)v112 + 96) = 0;
                        if ( !*((_BYTE *)v112 - 8) )
                        {
                          *v114 = 1;
                          WfpAlepReleasePeerInformation(v114);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, &v123);
                    }
                    if ( gAleDebugEnabled )
                    {
                      v115 = v27[19];
                      if ( v115 != 0xBADBADFABADBADFAuLL )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v115 + 4));
                      }
                    }
                    WfpAleDecrementWaitRef((__int64)(v27 + 16));
                    v26 = v133;
                  }
                  while ( v133 );
                  v9 = v129;
                }
              }
            }
            v48 = v20[28];
            if ( v48 )
            {
              v49 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(v20[4] + 48LL) + 264LL);
              if ( v49 == IpNlpCleanupSessionInfo )
              {
                if ( *(_QWORD *)v48 )
                {
                  ExFreePoolWithTag(*(PVOID *)v48, 0);
                }
                v50 = *(void **)(v48 + 8);
                if ( v50 )
                {
                  IppDereferenceInterface(v50);
                }
                v51 = *(void **)(v48 + 16);
                if ( v51 )
                {
                  IppDereferenceInterface(v51);
                }
                v52 = *(_QWORD *)(v48 + 24);
                if ( v52 )
                {
                  IppRemovePromiscuousReference(v52, *(unsigned __int8 *)(v48 + 50), 0LL, 0LL);
                  IppDereferenceInterface(*(PVOID *)(v48 + 24));
                }
                v53 = *(_QWORD *)(v48 + 32);
                if ( v53 )
                {
                  IppRemoveAllMulticastReference(v53, *(unsigned __int8 *)(v48 + 51), 0LL, 0LL);
                  IppDereferenceInterface(*(PVOID *)(v48 + 32));
                }
                v54 = *(void **)(v48 + 56);
                if ( v54 )
                {
                  ExFreePoolWithTag(v54, 0);
                }
                v55 = *(void **)(v48 + 72);
                if ( v55 )
                {
                  ExFreePoolWithTag(v55, 0);
                }
                v56 = *(_QWORD **)(v48 + 88);
                if ( v56 != (_QWORD *)(v48 + 88) )
                {
                  do
                  {
                    v91 = (_QWORD *)*v56;
                    IppSetMulticastSessionState((__int64)v55, (__int64)v56, 0, 0, 0LL);
                    v56 = v91;
                  }
                  while ( v91 != (_QWORD *)(v48 + 88) );
                }
                ExFreePoolWithTag((PVOID)v48, 'ssPI');
              }
              else
              {
                v49((PVOID)v20[28]);
              }
            }
            v57 = v20[31];
            if ( v57 )
            {
              v89 = (void *)v20[30];
              if ( v89 )
              {
                InetCleanupSessionInformationAf(v57, v89);
              }
              InetDereferenceAf(v20[31]);
            }
            v58 = v20[7];
            if ( v58 )
            {
              ObDereferenceSecurityDescriptor(v58, 1LL);
            }
            v59 = (void *)v20[6];
            if ( v59 )
            {
              ObfDereferenceObject(v59);
            }
            ObfDereferenceObject((PVOID)v20[5]);
            v61 = (_DWORD *)v20[37];
            if ( v61 )
            {
              InetDereferenceNextHopAf(v20[38], v61);
            }
            v62 = v20[36];
            if ( v62 )
            {
              InetLeavePathAf(v20[38], v62);
              v90 = v20[38];
              if ( v90 != v20[13] )
              {
                InetDereferenceAf(v90);
              }
            }
            v63 = v20[12];
            if ( v63 )
            {
              InetDereferenceLocalAddressAf(v20[13], v63);
            }
            v64 = v20[13];
            if ( v64 != v20[4] )
            {
              InetDereferenceAf(v64);
            }
            v65 = v20[9];
            if ( v65 )
            {
              v66 = v20[4];
              v137[2] = 0LL;
              v137[1] = v65;
              v67 = *(_QWORD **)(v66 + 40);
              v68 = *(_QWORD *)(v66 + 48);
              v137[0] = v67;
              v69 = *(__int64 (__fastcall **)(__int64 *))(v68 + 224);
              if ( v69 == IpNlpDereferenceCompartment )
              {
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*v67 + 72LL * *(unsigned __int16 *)(v67[5] + 4LL) + 556),
                       0xFFFFFFFE) == 3 )
                {
                  if ( KeGetCurrentIrql() )
                  {
                    IoQueueWorkItem(
                      (PIO_WORKITEM)v67[8],
                      (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
                      DelayedWorkQueue,
                      v67);
                  }
                  else
                  {
                    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (char *)v67);
                  }
                }
                if ( *(int *)(v65 + 32) <= 0 )
                {
                  KeBugCheck(0x1Cu);
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 32), 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem(
                    *(PIO_WORKITEM *)(v65 + 128),
                    (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v65);
                }
              }
              else
              {
                v69(v137);
              }
            }
            v70 = v20[4];
            v71 = *(_QWORD *)(v70 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v71
                                              + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v71 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v71 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              InetCleanupAf(v70);
            }
            v72 = v20[3];
            if ( !*(_DWORD *)(v72 + 16) )
            {
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 16), 0xFFFFFFFF) == 1 )
            {
              v116 = *(_QWORD *)(v72 + 24);
              if ( v116 )
              {
                v117 = *(void (__fastcall **)(__int64))(v116 + 760);
                if ( v117 )
                {
                  v117(v72);
                }
                InetDereferenceTransport(*(volatile signed __int32 **)(v72 + 24));
              }
              v118 = *(void **)(v72 + 48);
              if ( v118 )
              {
                NmrProviderDetachClientComplete(v118);
              }
            }
            v73 = v20[22];
            if ( v73 )
            {
              memset(v138, 0, sizeof(v138));
              v138[0] = v73;
              NetioNcmTlObjectRequest((__int64)v138, 2LL);
              if ( v138[6] )
              {
                ExFreePoolWithTag((PVOID)v138[6], 'WEdU');
              }
              NetioNcmTlObjectRequest((__int64)v138, 4LL);
            }
            v74 = (_QWORD ***)(v20 + 44);
            if ( v20[44] )
            {
              UdpUninitTimestampQueue(v74);
            }
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              *(_QWORD *)v141.Data4 = 0LL;
              *(_QWORD *)&v141.Data1 = v20;
              LODWORD(v119) = 2;
              EtwEx_tidActivityInfo((__int64)v74, &ActivityStop, &v141, v60, v119);
            }
            ExFreePoolWithTag(v20, 0);
          }
          while ( v9 );
          v6 = v134;
        }
      }
      if ( !v6 )
      {
        break;
      }
    }
  }
  return 259LL;
}
