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
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // r14
  bool v23; // zf
  void (__fastcall *v24)(_QWORD, _QWORD); // rax
  __int64 v25; // rdi
  __int64 *v26; // rbx
  signed __int32 v27; // ecx
  _QWORD *v28; // rbx
  _QWORD *v29; // rsi
  ULONG TimeIncrement; // eax
  __int64 v31; // r15
  unsigned int v32; // ecx
  __int64 v33; // rbx
  __int64 v34; // r13
  unsigned __int64 v35; // r12
  bool v36; // di
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // rdi
  volatile signed __int32 **v41; // rcx
  volatile signed __int32 *v42; // rax
  volatile signed __int32 *v43; // r12
  void *v44; // rdi
  __int64 v45; // rdi
  __int64 v46; // r13
  _DWORD **v47; // rax
  __int64 v48; // rcx
  _QWORD **v49; // rbx
  __int64 v50; // rdi
  __int64 (__fastcall *v51)(PVOID); // rax
  void *v52; // rcx
  void *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  void *v56; // rcx
  void *v57; // rcx
  _QWORD *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  void *v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  _DWORD *v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rax
  _QWORD *v70; // rdi
  __int64 v71; // rax
  __int64 (__fastcall *v72)(); // rax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rbx
  __int64 v76; // rbx
  _QWORD ***v77; // rcx
  __int64 v79; // r8
  int *v80; // rax
  PVOID v81; // rbx
  int v82; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  _ERESOURCE **v84; // rax
  __int16 v85; // bx
  _ERESOURCE *v86; // rdi
  __int64 v87; // rdx
  __int64 v88; // r15
  __int64 v89; // rcx
  __int64 v90; // rdx
  _QWORD *v91; // rax
  void *v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rcx
  _QWORD *v95; // rbx
  int v96; // ecx
  __int64 v97; // rcx
  __int64 v98; // rcx
  KIRQL v99; // r14
  ADDRESS_FAMILY v100; // si
  char v101; // al
  USHORT v102; // r9
  __int64 v103; // r8
  __int64 v104; // rcx
  UCHAR v105; // al
  __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // r9
  int v109; // eax
  unsigned __int16 *v110; // rdx
  __int64 *v111; // rbx
  __int64 v112; // r15
  __int64 v113; // rax
  unsigned int v114; // r15d
  unsigned int v115; // edi
  _QWORD *v116; // rax
  __int64 v117; // rcx
  char *v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rax
  void (__fastcall *v121)(__int64); // rax
  void *v122; // rcx
  __int64 v123; // [rsp+28h] [rbp-E0h]
  _LOCK_STATE_EX LockState[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v125; // [rsp+4Eh] [rbp-BAh]
  volatile signed __int32 *v126; // [rsp+50h] [rbp-B8h]
  _LOCK_STATE_EX v127; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v128; // [rsp+5Ch] [rbp-ACh]
  unsigned int v129; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v130; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v131; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v132; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v133; // [rsp+78h] [rbp-90h]
  __int64 v134; // [rsp+80h] [rbp-88h]
  void *v135; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v136; // [rsp+90h] [rbp-78h]
  _QWORD *v137; // [rsp+98h] [rbp-70h]
  _QWORD *v138; // [rsp+A0h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE v140; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v141[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v142[8]; // [rsp+F8h] [rbp-10h] BYREF
  GUID v143; // [rsp+138h] [rbp+30h] BYREF
  GUID v144; // [rsp+148h] [rbp+40h] BYREF
  GUID v145; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v146[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v147; // [rsp+188h] [rbp+80h]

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
    v99 = KfRaiseIrql(2u);
    if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
      {
        v100 = 23;
        v101 = 1;
      }
      else
      {
        v100 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        v101 = 0;
      }
      v102 = *(_WORD *)(a1 + 160);
      v103 = *(_QWORD *)(a1 + 96);
      v104 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v143.Data4 = 0LL;
      *(_QWORD *)&v143.Data1 = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v104, v101, v103, v102);
      v105 = SOCKADDR_SIZE(v100);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CLOSE_ENDPOINT_BOUND,
        &v143,
        v105,
        v106,
        0,
        a1);
    }
    KeLowerIrql(v99);
  }
  else if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    *(_QWORD *)v144.Data4 = 0LL;
    *(_QWORD *)&v144.Data1 = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CLOSE_ENDPOINT_UNBOUND,
      &v144,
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
    v79 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v5 & 0xFFFFFFFB;
    if ( v79 )
    {
      WfpAleEndpointDeactivationHandler(a1, 4, v79);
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
    for ( i = 0LL; ; i = (_QWORD *)*v136 )
    {
      v8 = v6 - 25;
      v133 = v6;
      v9 = v6;
      v136 = i;
      v6 = i;
      v138 = i;
      if ( (*((_DWORD *)v8 + 5) & 1) != 0 )
      {
        v80 = (int *)v8[9];
        v81 = UdpCompartmentSet;
        LockState[0].OldIrql = 0;
        v129 = 0;
        v82 = *v80;
        if ( *v80 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v129, &LockState[0].OldIrql);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v81, v82, 0);
          RtlReleaseScalableReadLock((__int64)v81, v129, LockState[0].OldIrql);
        }
        v84 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
        v85 = *((_WORD *)v8 + 80);
        LockState[0].LockState = 0;
        v86 = *v84;
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v86, 1u);
        InetReleasePortUnderLock((RTL_BITMAP *)v86, v85, (__int64)(v8 + 14), 0LL, &LockState[0].LockState);
        ExReleaseResourceLite(v86);
        KeLeaveCriticalRegion();
        if ( LockState[0].LockState )
        {
          PtClientReleasePortRange(v8[15]);
        }
        v8[15] = 0LL;
        if ( (*((_DWORD *)v8 + 5) & 0x10000) != 0 )
        {
          v107 = v8[12];
          if ( v107 )
          {
            v108 = *(_QWORD *)(v107 + 8);
          }
          else
          {
            v108 = 0LL;
          }
          InetWakeReleasePort(*((_WORD *)v8 + 80), v8[4], v8[13], v108, (__int64)UdpWakePortPool);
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
        v130 = 0;
        if ( v11 == 1 )
        {
          v13 = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v130, &LockState[0].Flags);
          v13 = InetGetCompartmentUnderLock((__int64)v12, v11, 0);
          RtlReleaseScalableReadLock((__int64)v12, v130, LockState[0].Flags);
        }
        v14 = (_ERESOURCE **)*((_QWORD *)v13 + 4);
        memset(v146, 0, sizeof(v146));
        v15 = *v14;
        v147 = 0LL;
        v16 = 5;
        LODWORD(v131) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v15, 1u);
          if ( PortTrackerEnabled )
          {
            v109 = DeleteExclusionsByKey((RTL_BITMAP *)v15, (ULONG *)v8, (__int64)v146, 5u, &v131);
            v16 = v131;
            v19 = v109;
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
                v110 = *(unsigned __int16 **)p_SharedWaiters;
                *(_QWORD *)p_SharedWaiters = *(_QWORD *)v18;
                DeleteExclusion((RTL_BITMAP *)v15, v110);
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
            v111 = (__int64 *)v146;
            v112 = v16;
            do
            {
              PtClientReleasePortRange(*v111);
              *v111++ = 0LL;
              --v112;
            }
            while ( v112 );
          }
        }
        while ( v19 == 261 );
        v9 = v133;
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
            v22 = v9 - 25;
            v9 = (_QWORD *)*v9;
            v23 = (*((_DWORD *)v22 + 5) & 0x100000) == 0;
            v133 = v9;
            if ( v23 )
            {
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
            }
            v24 = (void (__fastcall *)(_QWORD, _QWORD))v22[26];
            if ( v24 )
            {
              v24(v22[27], 0LL);
            }
            v25 = v22[8];
            if ( v25 )
            {
              v26 = *(__int64 **)(v25 + 656);
              if ( v26 )
              {
                if ( *v26 )
                {
                  EQoSDereferenceQoSFlow(*v26, v20);
                }
                v96 = *(_DWORD *)(v25 + 648);
                if ( (v96 & 1) != 0 || (v96 & 2) != 0 && (v96 & 0x20) == 0 )
                {
                  v97 = v26[1];
                  if ( v97 )
                  {
                    EQoSDereferenceQoSProfile(v97, v20);
                  }
                  v98 = v26[2];
                  if ( v98 )
                  {
                    EQoSDereferenceQoSFlow(v98, v20);
                  }
                }
                ExFreePoolWithTag(v26, 'eSQE');
                *(_QWORD *)(v25 + 656) = 0LL;
              }
              WfpStreamEndpointCleanupBegin(v25);
              if ( (*(_DWORD *)(v25 + 52) & 4) != 0 )
              {
                AleNotifyEndpointTeardown((_DWORD *)v25, 2);
              }
              if ( (*(_DWORD *)(v25 + 52) & 8) != 0 )
              {
                AleNotifyEndpointTeardown((_DWORD *)v25, 23);
              }
              v126 = (volatile signed __int32 *)(v25 + 128);
              while ( 1 )
              {
                v27 = *v126;
                if ( (*v126 & 1) == 0 )
                {
                  break;
                }
                if ( v27 == _InterlockedCompareExchange(v126, v27 & 0xFFFFFFFE, v27) )
                {
                  if ( (v27 & 0xFFFFFFFE) < 4 )
                  {
                    (*((void (__fastcall **)(_QWORD))v126 + 2))(*((_QWORD *)v126 + 1));
                    if ( gAleDebugEnabled )
                    {
                      if ( *((_QWORD *)v126 + 3) != 0xBADBADFABADBADFAuLL )
                      {
                        WfpPoolFree((void **)v126 + 3);
                      }
                    }
                  }
                  break;
                }
              }
              if ( *(_QWORD *)(v25 + 536) )
              {
                if ( gAleDebugEnabled )
                {
                  v113 = *(_QWORD *)(v25 + 152);
                  if ( v113 != 0xBADBADFABADBADFAuLL )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v113 + 60));
                  }
                }
                WfpAleDecrementWaitRef(v25 + 128);
              }
              if ( *(_DWORD *)(v25 + 40) == 6 )
              {
                if ( (*(_DWORD *)(v25 + 48) & 0x410) == 0x400 )
                {
                  KfdAleNotifyFlowDeletion(v25 + 72);
                  FwppStreamDeleteDpcQueue(v25 + 72);
                }
                if ( *(_DWORD *)(v25 + 40) == 6 && (*(_DWORD *)(v25 + 48) & 0x10) == 0 )
                {
                  goto LABEL_194;
                }
              }
              if ( (*(_DWORD *)(v25 + 48) & 0x200) == 0 )
              {
LABEL_194:
                WfpAleDereferenceEndpoint(v25, 1);
              }
              else
              {
                v28 = (_QWORD *)(v25 + 616);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, v25 + 616);
                }
                else
                {
                  *(_WORD *)&v127.OldIrql = 0;
                  v127.Flags = 0;
                  do
                  {
                    v29 = v28 - 77;
                    v137 = (_QWORD *)*v28;
                    if ( (*(_DWORD *)(v28 - 71) & 0x40) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v29 + 12, 0xFFFFFFBF);
                    }
                    if ( (*((_DWORD *)v29 + 12) & 0x80u) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v29 + 12, 0xFFFFFF7F);
                    }
                    if ( (*((_DWORD *)v29 + 13) & 0x40000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v29 + 13, 0xFFFBFFFF);
                    }
                    do
                    {
                      do
                      {
                        HIDWORD(v134) = 0;
                        *(_WORD *)&LockState[1].LockState = 0;
                        v125 = 0;
                        memset(&v140, 0, sizeof(v140));
                        TimeIncrement = KeQueryTimeIncrement();
                        v31 = pRemoteEndpointTable;
                        v32 = 0;
                        LODWORD(v134) = 0xF4240 / TimeIncrement;
                        v33 = v134 + SharedUserData.TickCountQuad;
                        v128 = 0;
                      }
                      while ( !*(_DWORD *)pRemoteEndpointTable );
                      do
                      {
                        v34 = v32 & *(_DWORD *)(v31 + 8);
                        LODWORD(v126) = *(_DWORD *)(v31 + 8);
                        v35 = (unsigned __int64)(unsigned int)v34 << 7;
                        v36 = KeGetCurrentIrql() == 2;
                        NdisAcquireRWLockWrite(
                          *(PNDIS_RW_LOCK_EX *)(v35 + v31 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState,
                          0);
                        if ( !v36 && gWfpPerProContext )
                        {
                          v37 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v37 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                          *(_DWORD *)v37 = 4;
                        }
                        v38 = pRemoteEndpointTable;
                        if ( (_DWORD)v126 != *(_DWORD *)(pRemoteEndpointTable + 8) )
                        {
                          v114 = v128;
                          do
                          {
                            WfpReleaseFastWriteLock(
                              (PNDIS_RW_LOCK_EX *)(v35 + v38 + 64),
                              (_LOCK_STATE_EX *)&LockState[1].LockState);
                            v115 = *(_DWORD *)(pRemoteEndpointTable + 8);
                            v34 = v114 & v115;
                            v35 = v34 << 7;
                            WfpAcquireFastWriteLock(
                              (PNDIS_RW_LOCK_EX *)((v34 << 7) + pRemoteEndpointTable + 64),
                              (_LOCK_STATE_EX *)&LockState[1].LockState);
                            v38 = pRemoteEndpointTable;
                          }
                          while ( v115 != *(_DWORD *)(pRemoteEndpointTable + 8) );
                        }
                        v39 = 0LL;
                        v132 = 0LL;
                        if ( gAleDebugEnabled )
                        {
                          v39 = WfpPoolAllocNonPaged(0x2DuLL, 'LelA', &v132);
                          if ( !v39 )
                          {
                            WfpStringCchCopyA((__int64)"WfpAlepFreeRemoteEndpointsForEndpointContext", 0x2DuLL, v132);
                          }
                        }
                        KeAcquireInStackQueuedSpinLock(v29, &v140);
                        while ( *((_DWORD *)v29 + 2) )
                        {
                          ;
                        }
                        v23 = gAleDebugEnabled == 1;
                        v29[2] = KeGetCurrentThread();
                        if ( v23 && !v39 )
                        {
                          v29[3] = v132;
                        }
                        v40 = 16 * v34;
                        do
                        {
                          v41 = (volatile signed __int32 **)(v40 + v29[69]);
                          v42 = *v41;
                          if ( *v41 == (volatile signed __int32 *)v41 )
                          {
                            break;
                          }
                          v87 = *(_QWORD *)v42;
                          if ( *((volatile signed __int32 ***)v42 + 1) != v41 )
                          {
                            goto LABEL_231;
                          }
                          if ( *(volatile signed __int32 **)(v87 + 8) != v42 )
                          {
                            goto LABEL_231;
                          }
                          *v41 = (volatile signed __int32 *)v87;
                          v88 = (__int64)(v42 - 150);
                          *(_QWORD *)(v87 + 8) = v41;
                          _InterlockedOr(v42 - 138, 0x800u);
                          _InterlockedAnd(v42 - 138, 0xFFFDFFFF);
                          v89 = (__int64)(v42 - 22);
                          v90 = *(_QWORD *)v89;
                          v91 = (_QWORD *)*((_QWORD *)v42 - 10);
                          if ( *(_QWORD *)(*(_QWORD *)v89 + 8LL) != v89 || *v91 != v89 )
                          {
LABEL_231:
                            __fastfail(3u);
                          }
                          *v91 = v90;
                          *(_QWORD *)(v90 + 8) = v91;
                          WfpAleDereferenceEndpoint(v88, 3);
                          WfpAlepDeleteEntryFromTable(v88);
                        }
                        while ( (__int64)SharedUserData.TickCountQuad <= v33 );
                        v43 = (volatile signed __int32 *)(v40 + v29[69]);
                        v135 = 0LL;
                        v23 = gAleDebugEnabled == 1;
                        v44 = 0LL;
                        v126 = *(volatile signed __int32 **)v43;
                        v29[2] = 0LL;
                        if ( v23 )
                        {
                          v44 = (void *)v29[3];
                          v135 = v44;
                          v29[3] = 0LL;
                        }
                        KeReleaseInStackQueuedSpinLock(&v140);
                        if ( gAleDebugEnabled == 1 && v44 )
                        {
                          WfpPoolFree(&v135);
                        }
                        v45 = pRemoteEndpointTable;
                        v46 = v34 << 7;
                        if ( gWfpPerProContext )
                        {
                          v47 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v47 == 4 )
                          {
                            **v47 = 0;
                          }
                        }
                        NdisReleaseRWLock(
                          *(PNDIS_RW_LOCK_EX *)(v45 + v46 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState);
                        v31 = pRemoteEndpointTable;
                        v32 = v128 + 1;
                        v128 = v32;
                      }
                      while ( v32 < *(_DWORD *)pRemoteEndpointTable );
                    }
                    while ( v126 != v43 );
                    v48 = v29[91];
                    if ( v48 )
                    {
                      WfpAleDereferenceEndpoint(v48, 18);
                      v29[91] = 0LL;
                    }
                    v49 = (_QWORD **)(v29 + 73);
                    while ( *v49 != v49 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, &v127);
                      v116 = *v49;
                      if ( *v49 != v49 )
                      {
                        v117 = *v116;
                        if ( (_QWORD **)v116[1] != v49 || *(_QWORD **)(v117 + 8) != v116 )
                        {
                          goto LABEL_231;
                        }
                        *v49 = (_QWORD *)v117;
                        *(_QWORD *)(v117 + 8) = v49;
                        v118 = (char *)(v116 - 1);
                        *((_BYTE *)v116 + 96) = 0;
                        if ( !*((_BYTE *)v116 - 8) )
                        {
                          *v118 = 1;
                          WfpAlepReleasePeerInformation(v118);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, &v127);
                    }
                    if ( gAleDebugEnabled )
                    {
                      v119 = v29[19];
                      if ( v119 != 0xBADBADFABADBADFAuLL )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v119 + 4));
                      }
                    }
                    WfpAleDecrementWaitRef((__int64)(v29 + 16));
                    v28 = v137;
                  }
                  while ( v137 );
                  v9 = v133;
                }
              }
            }
            v50 = v22[28];
            if ( v50 )
            {
              v51 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(v22[4] + 48LL) + 264LL);
              if ( v51 == IpNlpCleanupSessionInfo )
              {
                if ( *(_QWORD *)v50 )
                {
                  ExFreePoolWithTag(*(PVOID *)v50, 0);
                }
                v52 = *(void **)(v50 + 8);
                if ( v52 )
                {
                  IppDereferenceInterface(v52);
                }
                v53 = *(void **)(v50 + 16);
                if ( v53 )
                {
                  IppDereferenceInterface(v53);
                }
                v54 = *(_QWORD *)(v50 + 24);
                if ( v54 )
                {
                  IppRemovePromiscuousReference(v54, *(unsigned __int8 *)(v50 + 50), 0LL, 0LL);
                  IppDereferenceInterface(*(PVOID *)(v50 + 24));
                }
                v55 = *(_QWORD *)(v50 + 32);
                if ( v55 )
                {
                  IppRemoveAllMulticastReference(v55, *(unsigned __int8 *)(v50 + 51), 0LL, 0LL);
                  IppDereferenceInterface(*(PVOID *)(v50 + 32));
                }
                v56 = *(void **)(v50 + 56);
                if ( v56 )
                {
                  ExFreePoolWithTag(v56, 0);
                }
                v57 = *(void **)(v50 + 72);
                if ( v57 )
                {
                  ExFreePoolWithTag(v57, 0);
                }
                v58 = *(_QWORD **)(v50 + 88);
                if ( v58 != (_QWORD *)(v50 + 88) )
                {
                  do
                  {
                    v95 = (_QWORD *)*v58;
                    IppSetMulticastSessionState((__int64)v57, (__int64)v58, 0, 0, 0LL);
                    v58 = v95;
                  }
                  while ( v95 != (_QWORD *)(v50 + 88) );
                }
                ExFreePoolWithTag((PVOID)v50, 'ssPI');
              }
              else
              {
                v51((PVOID)v22[28]);
              }
            }
            v59 = v22[31];
            if ( v59 )
            {
              v92 = (void *)v22[30];
              if ( v92 )
              {
                InetCleanupSessionInformationAf(v59, v92);
              }
              InetDereferenceAf(v22[31], (__int64)v92, v21);
            }
            v60 = v22[7];
            if ( v60 )
            {
              ObDereferenceSecurityDescriptor(v60, 1LL);
            }
            v61 = (void *)v22[6];
            if ( v61 )
            {
              ObfDereferenceObject(v61);
            }
            ObfDereferenceObject((PVOID)v22[5]);
            v64 = (_DWORD *)v22[37];
            if ( v64 )
            {
              InetDereferenceNextHopAf(v22[38], v64);
            }
            v65 = v22[36];
            if ( v65 )
            {
              InetLeavePathAf(v22[38], v65);
              v94 = v22[38];
              if ( v94 != v22[13] )
              {
                InetDereferenceAf(v94, v93, v62);
              }
            }
            v66 = v22[12];
            if ( v66 )
            {
              InetDereferenceLocalAddressAf(v22[13], v66);
            }
            v67 = v22[13];
            if ( v67 != v22[4] )
            {
              InetDereferenceAf(v67, v66, v62);
            }
            v68 = v22[9];
            if ( v68 )
            {
              v69 = v22[4];
              v141[2] = 0LL;
              v141[1] = v68;
              v70 = *(_QWORD **)(v69 + 40);
              v71 = *(_QWORD *)(v69 + 48);
              v141[0] = v70;
              v72 = *(__int64 (__fastcall **)())(v71 + 224);
              if ( v72 == IpNlpDereferenceCompartment )
              {
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*v70 + 72LL * *(unsigned __int16 *)(v70[5] + 4LL) + 556),
                       0xFFFFFFFE) == 3 )
                {
                  if ( KeGetCurrentIrql() )
                  {
                    IoQueueWorkItem(
                      (PIO_WORKITEM)v70[8],
                      (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
                      DelayedWorkQueue,
                      v70);
                  }
                  else
                  {
                    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (char *)v70);
                  }
                }
                if ( *(int *)(v68 + 32) <= 0 )
                {
                  KeBugCheck(0x1Cu);
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 32), 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem(
                    *(PIO_WORKITEM *)(v68 + 128),
                    IppCleanupCompartmentWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v68);
                }
              }
              else
              {
                ((void (__fastcall *)(_QWORD *))v72)(v141);
              }
            }
            v73 = v22[4];
            v74 = *(_QWORD *)(v73 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v74
                                              + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v74 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              InetCleanupAf(v73);
            }
            v75 = v22[3];
            if ( !*(_DWORD *)(v75 + 16) )
            {
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 16), 0xFFFFFFFF) == 1 )
            {
              v120 = *(_QWORD *)(v75 + 24);
              if ( v120 )
              {
                v121 = *(void (__fastcall **)(__int64))(v120 + 760);
                if ( v121 )
                {
                  v121(v75);
                }
                InetDereferenceTransport(*(volatile signed __int32 **)(v75 + 24));
              }
              v122 = *(void **)(v75 + 48);
              if ( v122 )
              {
                NmrProviderDetachClientComplete(v122);
              }
            }
            v76 = v22[22];
            if ( v76 )
            {
              memset(v142, 0, sizeof(v142));
              v142[0] = v76;
              NetioNcmTlObjectRequest((__int64)v142, 2LL);
              if ( v142[6] )
              {
                ExFreePoolWithTag((PVOID)v142[6], 'WEdU');
              }
              NetioNcmTlObjectRequest((__int64)v142, 4LL);
            }
            v77 = (_QWORD ***)(v22 + 44);
            if ( v22[44] )
            {
              UdpUninitTimestampQueue(v77);
            }
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              *(_QWORD *)v145.Data4 = 0LL;
              *(_QWORD *)&v145.Data1 = v22;
              LODWORD(v123) = 2;
              EtwEx_tidActivityInfo((__int64)v77, &ActivityStop, &v145, v63, v123);
            }
            ExFreePoolWithTag(v22, 0);
          }
          while ( v9 );
          v6 = v138;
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
