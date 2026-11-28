/*
 * XREFs of UdpCloseEndpoint @ 0x1C004EF88
 * Callers:
 *     UdpTlProviderCloseEndpointCalloutRoutine @ 0x1C004EF60 (UdpTlProviderCloseEndpointCalloutRoutine.c)
 *     UdpCreateEndpoint @ 0x1C006D564 (UdpCreateEndpoint.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x1C0084020 (UdpTlProviderMessageCalloutRoutine.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0084160 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0157400 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0157490 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0014310 (WfpAleEndpointDeactivationHandler.c)
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     AleNotifyEndpointTeardown @ 0x1C004EE84 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C004FB74 (WfpAlepDeleteEntryFromTable.c)
 *     InetReleasePortUnderLock @ 0x1C004FCFC (InetReleasePortUnderLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     IppSetMulticastSessionState @ 0x1C007A54C (IppSetMulticastSessionState.c)
 *     InetCleanupSessionInformationAf @ 0x1C0086F2C (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     IppRemovePromiscuousReference @ 0x1C0095914 (IppRemovePromiscuousReference.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B79BC (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BEE08 (EQoSDereferenceQoSProfile.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     DeleteExclusionsByKey @ 0x1C00DBE5A (DeleteExclusionsByKey.c)
 *     PtClientReleasePortRange @ 0x1C00E0F5A (PtClientReleasePortRange.c)
 *     DeleteExclusion @ 0x1C0140550 (DeleteExclusion.c)
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C0156F38 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C015791C (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C01582CC (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C01585F0 (UdpUninitTimestampQueue.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0170AC4 (WfpAlepReleasePeerInformation.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 *     IppRemoveAllMulticastReference @ 0x1C017EFFC (IppRemoveAllMulticastReference.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0198600 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetWakeReleasePort @ 0x1C01D3428 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  int v6; // eax
  _QWORD *v7; // r13
  _QWORD *i; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // r12
  unsigned int *v11; // rax
  unsigned int v12; // edi
  PVOID v13; // rbx
  __int64 v14; // rdi
  struct _ERESOURCE **v15; // rax
  struct _ERESOURCE *v16; // rdi
  unsigned int v17; // esi
  PVOID *p_SharedWaiters; // rbx
  PVOID *v19; // rcx
  int v20; // r12d
  __int64 v21; // rdx
  _QWORD *v22; // r14
  bool v23; // zf
  void (__fastcall *v24)(_QWORD, _QWORD); // rax
  __int64 v25; // rdi
  _QWORD *v26; // rbx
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
  unsigned int *v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rax
  _QWORD *v68; // rdi
  __int64 v69; // rax
  __int64 (__fastcall *v70)(); // rax
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rbx
  __int64 v74; // rbx
  _QWORD *v75; // rcx
  __int64 v77; // r8
  unsigned int *v78; // rax
  PVOID v79; // rbx
  unsigned int v80; // edi
  __int64 v81; // rdi
  struct _ERESOURCE **v82; // rax
  unsigned __int16 v83; // bx
  struct _ERESOURCE *v84; // rdi
  __int64 v85; // rdx
  __int64 v86; // r15
  __int64 v87; // rcx
  __int64 v88; // rdx
  _QWORD *v89; // rax
  __int64 v90; // rcx
  _QWORD *v91; // rbx
  int v92; // ecx
  __int64 v93; // rcx
  __int64 v94; // rcx
  KIRQL v95; // al
  __int64 v96; // rdx
  KIRQL v97; // r14
  ADDRESS_FAMILY v98; // si
  char v99; // al
  __int64 v100; // r9
  __int64 v101; // r8
  __int64 v102; // rcx
  UCHAR v103; // al
  __int64 v104; // rdx
  __int64 CompartmentUnderLock; // rax
  __int64 v106; // r8
  __int64 v107; // rax
  __int64 v108; // r9
  __int64 v109; // rax
  __int64 v110; // r8
  int v111; // eax
  _QWORD *v112; // rdx
  _QWORD *v113; // rbx
  __int64 v114; // r15
  __int64 v115; // rax
  unsigned int v116; // r15d
  unsigned int v117; // edi
  _QWORD *v118; // rax
  __int64 v119; // rcx
  _BYTE *v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rax
  void (__fastcall *v123)(__int64); // rax
  void *v124; // rcx
  struct _LOCK_STATE_EX LockState[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v126; // [rsp+4Eh] [rbp-BAh]
  volatile signed __int32 *v127; // [rsp+50h] [rbp-B8h]
  __int16 v128; // [rsp+58h] [rbp-B0h] BYREF
  char v129; // [rsp+5Ah] [rbp-AEh]
  unsigned int v130; // [rsp+5Ch] [rbp-ACh]
  unsigned int v131; // [rsp+60h] [rbp-A8h]
  unsigned int v132; // [rsp+64h] [rbp-A4h]
  __int64 v133; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v134; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v135; // [rsp+78h] [rbp-90h]
  __int64 v136; // [rsp+80h] [rbp-88h]
  void *v137; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v138; // [rsp+90h] [rbp-78h]
  _QWORD *v139; // [rsp+98h] [rbp-70h]
  _QWORD *v140; // [rsp+A0h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v143[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v144[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v145[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v146[2]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v147[2]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v148[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v149; // [rsp+188h] [rbp+80h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v5 = *(_DWORD *)(a1 + 20) | 0x100000;
  *(_DWORD *)(a1 + 20) = v5;
  if ( (v5 & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v95 = KfRaiseIrql(2u);
    v97 = v95;
    if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
      {
        v98 = 23;
        v99 = 1;
      }
      else
      {
        v98 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        v99 = 0;
      }
      v100 = *(unsigned __int16 *)(a1 + 160);
      LOBYTE(v96) = v99;
      v101 = *(_QWORD *)(a1 + 96);
      v102 = *(_QWORD *)(a1 + 32);
      v145[1] = 0LL;
      v145[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v102, v96, v101, v100);
      v103 = SOCKADDR_SIZE(v98);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
        (unsigned int)v145,
        v103,
        v104,
        0,
        a1);
    }
    KeLowerIrql(v97);
  }
  else if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v146[1] = 0LL;
    v146[0] = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v146,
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
  v6 = *(_DWORD *)(a1 + 20);
  if ( (v6 & 4) != 0 )
  {
    v77 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v6 & 0xFFFFFFFB;
    if ( v77 )
      WfpAleEndpointDeactivationHandler(a1, 4, v77);
    if ( *(_QWORD *)(a1 + 176) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = (_QWORD *)(a1 + 200);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 200);
  }
  else
  {
    *v7 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v138 )
    {
      v9 = v7 - 25;
      v135 = v7;
      v10 = v7;
      v138 = i;
      v7 = i;
      v140 = i;
      if ( (*((_DWORD *)v9 + 5) & 1) != 0 )
      {
        v78 = (unsigned int *)v9[9];
        v79 = UdpCompartmentSet;
        v131 = 0;
        v80 = *v78;
        if ( *v78 == 1 )
        {
          v81 = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v79, v80, 0LL);
          LOBYTE(v106) = 0;
          v81 = CompartmentUnderLock;
          RtlReleaseScalableReadLock(v79, v131, v106);
        }
        v82 = *(struct _ERESOURCE ***)(v81 + 32);
        v83 = *((_WORD *)v9 + 80);
        LockState[0].LockState = 0;
        v84 = *v82;
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v84, 1u);
        InetReleasePortUnderLock((_DWORD)v84, v83, (_DWORD)v9 + 112, 0, (__int64)&LockState[0].LockState);
        ExReleaseResourceLite(v84);
        KeLeaveCriticalRegion();
        if ( LockState[0].LockState )
          PtClientReleasePortRange(v9[15]);
        v9[15] = 0LL;
        if ( (*((_DWORD *)v9 + 5) & 0x10000) != 0 )
        {
          v107 = v9[12];
          if ( v107 )
            v108 = *(_QWORD *)(v107 + 8);
          else
            LODWORD(v108) = 0;
          InetWakeReleasePort(*((unsigned __int16 *)v9 + 80), v9[4], v9[13], v108, (__int64)UdpWakePortPool);
          *((_DWORD *)v9 + 5) &= 0xFFFCFFFF;
        }
        _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                        + *(_QWORD *)(v9[13] + 128LL)
                                                        + 24));
      }
      v11 = (unsigned int *)v9[9];
      if ( v11 )
      {
        v12 = *v11;
        v13 = UdpCompartmentSet;
        LockState[0].Flags = 0;
        v132 = 0;
        if ( v12 == 1 )
        {
          v14 = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
          v109 = InetGetCompartmentUnderLock(v13, v12, 0LL);
          LOBYTE(v110) = LockState[0].Flags;
          v14 = v109;
          RtlReleaseScalableReadLock(v13, v132, v110);
        }
        v15 = *(struct _ERESOURCE ***)(v14 + 32);
        memset(v148, 0, sizeof(v148));
        v16 = *v15;
        v149 = 0LL;
        v17 = 5;
        LODWORD(v133) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v16, 1u);
          if ( PortTrackerEnabled )
          {
            v111 = DeleteExclusionsByKey((_DWORD)v16, (_DWORD)v9, (unsigned int)v148, 5, (__int64)&v133);
            v17 = v133;
            v20 = v111;
          }
          else
          {
            p_SharedWaiters = &v16[1].SharedWaiters;
            while ( 1 )
            {
              v19 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v19[3] == v9 )
              {
                v112 = *p_SharedWaiters;
                *p_SharedWaiters = *v19;
                DeleteExclusion(v16, v112);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
            v20 = 0;
          }
          ExReleaseResourceLite(v16);
          KeLeaveCriticalRegion();
          if ( PortTrackerEnabled && v17 )
          {
            v113 = v148;
            v114 = v17;
            do
            {
              PtClientReleasePortRange(*v113);
              *v113++ = 0LL;
              --v114;
            }
            while ( v114 );
          }
        }
        while ( v20 == 261 );
        v10 = v135;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 4, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10);
        }
        else
        {
          *v10 = 0LL;
          do
          {
            v22 = v10 - 25;
            v10 = (_QWORD *)*v10;
            v23 = (*((_DWORD *)v22 + 5) & 0x100000) == 0;
            v135 = v10;
            if ( v23 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed", v21);
            v24 = (void (__fastcall *)(_QWORD, _QWORD))v22[26];
            if ( v24 )
              v24(v22[27], 0LL);
            v25 = v22[8];
            if ( v25 )
            {
              v26 = *(_QWORD **)(v25 + 656);
              if ( v26 )
              {
                if ( *v26 )
                  EQoSDereferenceQoSFlow(*v26, v21);
                v92 = *(_DWORD *)(v25 + 648);
                if ( (v92 & 1) != 0 || (v92 & 2) != 0 && (v92 & 0x20) == 0 )
                {
                  v93 = v26[1];
                  if ( v93 )
                    EQoSDereferenceQoSProfile(v93, v21);
                  v94 = v26[2];
                  if ( v94 )
                    EQoSDereferenceQoSFlow(v94, v21);
                }
                ExFreePoolWithTag(v26, 0x65535145u);
                *(_QWORD *)(v25 + 656) = 0LL;
              }
              WfpStreamEndpointCleanupBegin(v25, v21);
              if ( (*(_DWORD *)(v25 + 52) & 4) != 0 )
                AleNotifyEndpointTeardown((_DWORD *)v25, 2u);
              if ( (*(_DWORD *)(v25 + 52) & 8) != 0 )
                AleNotifyEndpointTeardown((_DWORD *)v25, 0x17u);
              v127 = (volatile signed __int32 *)(v25 + 128);
              while ( 1 )
              {
                v27 = *v127;
                if ( (*v127 & 1) == 0 )
                  break;
                if ( v27 == _InterlockedCompareExchange(v127, v27 & 0xFFFFFFFE, v27) )
                {
                  if ( (v27 & 0xFFFFFFFE) < 4 )
                  {
                    (*((void (__fastcall **)(_QWORD))v127 + 2))(*((_QWORD *)v127 + 1));
                    if ( gAleDebugEnabled )
                    {
                      if ( *((_QWORD *)v127 + 3) != 0xBADBADFABADBADFAuLL )
                        WfpPoolFree((void **)v127 + 3);
                    }
                  }
                  break;
                }
              }
              if ( *(_QWORD *)(v25 + 536) )
              {
                if ( gAleDebugEnabled )
                {
                  v115 = *(_QWORD *)(v25 + 152);
                  if ( v115 != 0xBADBADFABADBADFAuLL )
                    _InterlockedDecrement((volatile signed __int32 *)(v115 + 60));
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
                  goto LABEL_194;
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
                  NetioInsertWorkQueue(&endpointCleanupWorkQueue, v25 + 616);
                }
                else
                {
                  v128 = 0;
                  v129 = 0;
                  do
                  {
                    v29 = v28 - 77;
                    v139 = (_QWORD *)*v28;
                    if ( (*(_DWORD *)(v28 - 71) & 0x40) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v29 + 12, 0xFFFFFFBF);
                    if ( (*((_DWORD *)v29 + 12) & 0x80u) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v29 + 12, 0xFFFFFF7F);
                    if ( (*((_DWORD *)v29 + 13) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v29 + 13, 0xFFFBFFFF);
                    do
                    {
                      do
                      {
                        HIDWORD(v136) = 0;
                        *(_WORD *)&LockState[1].LockState = 0;
                        v126 = 0;
                        memset(&v142, 0, sizeof(v142));
                        TimeIncrement = KeQueryTimeIncrement();
                        v31 = pRemoteEndpointTable;
                        v32 = 0;
                        LODWORD(v136) = 0xF4240 / TimeIncrement;
                        v33 = v136 + MEMORY[0xFFFFF78000000320];
                        v130 = 0;
                      }
                      while ( !*(_DWORD *)pRemoteEndpointTable );
                      do
                      {
                        v34 = v32 & *(_DWORD *)(v31 + 8);
                        LODWORD(v127) = *(_DWORD *)(v31 + 8);
                        v35 = (unsigned __int64)(unsigned int)v34 << 7;
                        v36 = KeGetCurrentIrql() == 2;
                        NdisAcquireRWLockWrite(
                          *(PNDIS_RW_LOCK_EX *)(v35 + v31 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState,
                          0);
                        if ( !v36 && gWfpPerProContext )
                        {
                          v37 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v37 + 8) = MEMORY[0xFFFFF78000000008];
                          *(_DWORD *)v37 = 4;
                        }
                        v38 = pRemoteEndpointTable;
                        if ( (_DWORD)v127 != *(_DWORD *)(pRemoteEndpointTable + 8) )
                        {
                          v116 = v130;
                          do
                          {
                            WfpReleaseFastWriteLock(v35 + v38 + 64, &LockState[1].LockState);
                            v117 = *(_DWORD *)(pRemoteEndpointTable + 8);
                            v34 = v116 & v117;
                            v35 = v34 << 7;
                            WfpAcquireFastWriteLock((v34 << 7) + pRemoteEndpointTable + 64, &LockState[1].LockState);
                            v38 = pRemoteEndpointTable;
                          }
                          while ( v117 != *(_DWORD *)(pRemoteEndpointTable + 8) );
                        }
                        v39 = 0LL;
                        v134 = 0LL;
                        if ( gAleDebugEnabled )
                        {
                          v39 = WfpPoolAllocNonPaged(45LL, 1281715265LL, &v134);
                          if ( !v39 )
                            WfpStringCchCopyA("WfpAlepFreeRemoteEndpointsForEndpointContext", 45LL, v134);
                        }
                        KeAcquireInStackQueuedSpinLock(v29, &v142);
                        while ( *((_DWORD *)v29 + 2) )
                          ;
                        v23 = gAleDebugEnabled == 1;
                        v29[2] = KeGetCurrentThread();
                        if ( v23 && !v39 )
                          v29[3] = v134;
                        v40 = 16 * v34;
                        do
                        {
                          v41 = (volatile signed __int32 **)(v40 + v29[69]);
                          v42 = *v41;
                          if ( *v41 == (volatile signed __int32 *)v41 )
                            break;
                          v85 = *(_QWORD *)v42;
                          if ( *((volatile signed __int32 ***)v42 + 1) != v41 )
                            goto LABEL_231;
                          if ( *(volatile signed __int32 **)(v85 + 8) != v42 )
                            goto LABEL_231;
                          *v41 = (volatile signed __int32 *)v85;
                          v86 = (__int64)(v42 - 150);
                          *(_QWORD *)(v85 + 8) = v41;
                          _InterlockedOr(v42 - 138, 0x800u);
                          _InterlockedAnd(v42 - 138, 0xFFFDFFFF);
                          v87 = (__int64)(v42 - 22);
                          v88 = *(_QWORD *)v87;
                          v89 = (_QWORD *)*((_QWORD *)v42 - 10);
                          if ( *(_QWORD *)(*(_QWORD *)v87 + 8LL) != v87 || *v89 != v87 )
LABEL_231:
                            __fastfail(3u);
                          *v89 = v88;
                          *(_QWORD *)(v88 + 8) = v89;
                          WfpAleDereferenceEndpoint(v86, 3);
                          WfpAlepDeleteEntryFromTable(v86);
                        }
                        while ( MEMORY[0xFFFFF78000000320] <= v33 );
                        v43 = (volatile signed __int32 *)(v40 + v29[69]);
                        v137 = 0LL;
                        v23 = gAleDebugEnabled == 1;
                        v44 = 0LL;
                        v127 = *(volatile signed __int32 **)v43;
                        v29[2] = 0LL;
                        if ( v23 )
                        {
                          v44 = (void *)v29[3];
                          v137 = v44;
                          v29[3] = 0LL;
                        }
                        KeReleaseInStackQueuedSpinLock(&v142);
                        if ( gAleDebugEnabled == 1 && v44 )
                          WfpPoolFree(&v137);
                        v45 = pRemoteEndpointTable;
                        v46 = v34 << 7;
                        if ( gWfpPerProContext )
                        {
                          v47 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v47 == 4 )
                            **v47 = 0;
                        }
                        NdisReleaseRWLock(
                          *(PNDIS_RW_LOCK_EX *)(v45 + v46 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState);
                        v31 = pRemoteEndpointTable;
                        v32 = v130 + 1;
                        v130 = v32;
                      }
                      while ( v32 < *(_DWORD *)pRemoteEndpointTable );
                    }
                    while ( v127 != v43 );
                    v48 = v29[91];
                    if ( v48 )
                    {
                      WfpAleDereferenceEndpoint(v48, 18);
                      v29[91] = 0LL;
                    }
                    v49 = (_QWORD **)(v29 + 73);
                    while ( *v49 != v49 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, &v128);
                      v118 = *v49;
                      if ( *v49 != v49 )
                      {
                        v119 = *v118;
                        if ( (_QWORD **)v118[1] != v49 || *(_QWORD **)(v119 + 8) != v118 )
                          goto LABEL_231;
                        *v49 = (_QWORD *)v119;
                        *(_QWORD *)(v119 + 8) = v49;
                        v120 = v118 - 1;
                        *((_BYTE *)v118 + 96) = 0;
                        if ( !*((_BYTE *)v118 - 8) )
                        {
                          *v120 = 1;
                          WfpAlepReleasePeerInformation(v120);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, &v128);
                    }
                    if ( gAleDebugEnabled )
                    {
                      v121 = v29[19];
                      if ( v121 != 0xBADBADFABADBADFAuLL )
                        _InterlockedDecrement((volatile signed __int32 *)(v121 + 4));
                    }
                    WfpAleDecrementWaitRef(v29 + 16);
                    v28 = v139;
                  }
                  while ( v139 );
                  v10 = v135;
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
                  ExFreePoolWithTag(*(PVOID *)v50, 0);
                v52 = *(void **)(v50 + 8);
                if ( v52 )
                  IppDereferenceInterface(v52);
                v53 = *(void **)(v50 + 16);
                if ( v53 )
                  IppDereferenceInterface(v53);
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
                  ExFreePoolWithTag(v56, 0);
                v57 = *(void **)(v50 + 72);
                if ( v57 )
                  ExFreePoolWithTag(v57, 0);
                v58 = *(_QWORD **)(v50 + 88);
                if ( v58 != (_QWORD *)(v50 + 88) )
                {
                  do
                  {
                    v91 = (_QWORD *)*v58;
                    IppSetMulticastSessionState((int)v57, (int)v58, 0, 0, 0LL);
                    v58 = v91;
                  }
                  while ( v91 != (_QWORD *)(v50 + 88) );
                }
                ExFreePoolWithTag((PVOID)v50, 0x73735049u);
              }
              else
              {
                v51((PVOID)v22[28]);
              }
            }
            v59 = v22[31];
            if ( v59 )
            {
              if ( v22[30] )
                InetCleanupSessionInformationAf(v59);
              InetDereferenceAf(v22[31]);
            }
            v60 = v22[7];
            if ( v60 )
              ObDereferenceSecurityDescriptor(v60, 1LL);
            v61 = (void *)v22[6];
            if ( v61 )
              ObfDereferenceObject(v61);
            ObfDereferenceObject((PVOID)v22[5]);
            v62 = (unsigned int *)v22[37];
            if ( v62 )
              InetDereferenceNextHopAf(v22[38], v62);
            v63 = v22[36];
            if ( v63 )
            {
              InetLeavePathAf(v22[38], v63);
              v90 = v22[38];
              if ( v90 != v22[13] )
                InetDereferenceAf(v90);
            }
            v64 = v22[12];
            if ( v64 )
              InetDereferenceLocalAddressAf(v22[13], v64);
            v65 = v22[13];
            if ( v65 != v22[4] )
              InetDereferenceAf(v65);
            v66 = v22[9];
            if ( v66 )
            {
              v67 = v22[4];
              v143[2] = 0LL;
              v143[1] = v66;
              v68 = *(_QWORD **)(v67 + 40);
              v69 = *(_QWORD *)(v67 + 48);
              v143[0] = v68;
              v70 = *(__int64 (__fastcall **)())(v69 + 224);
              if ( v70 == IpNlpDereferenceCompartment )
              {
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*v68 + 72LL * *(unsigned __int16 *)(v68[5] + 4LL) + 556),
                       0xFFFFFFFE) == 3 )
                {
                  if ( KeGetCurrentIrql() )
                    IoQueueWorkItem((PIO_WORKITEM)v68[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v68);
                  else
                    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, v68);
                }
                if ( *(int *)(v66 + 32) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 32), 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem(
                    *(PIO_WORKITEM *)(v66 + 128),
                    IppCleanupCompartmentWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v66);
              }
              else
              {
                ((void (__fastcall *)(_QWORD *))v70)(v143);
              }
            }
            v71 = v22[4];
            v72 = *(_QWORD *)(v71 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v72
                                              + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v72 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v72 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              InetCleanupAf(v71);
            }
            v73 = v22[3];
            if ( !*(_DWORD *)(v73 + 16) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 16), 0xFFFFFFFF) == 1 )
            {
              v122 = *(_QWORD *)(v73 + 24);
              if ( v122 )
              {
                v123 = *(void (__fastcall **)(__int64))(v122 + 760);
                if ( v123 )
                  v123(v73);
                InetDereferenceTransport(*(_QWORD *)(v73 + 24));
              }
              v124 = *(void **)(v73 + 48);
              if ( v124 )
                NmrProviderDetachClientComplete(v124);
            }
            v74 = v22[22];
            if ( v74 )
            {
              memset(v144, 0, sizeof(v144));
              v144[0] = v74;
              NetioNcmTlObjectRequest(v144, 2LL);
              if ( v144[6] )
                ExFreePoolWithTag((PVOID)v144[6], 0x57456455u);
              NetioNcmTlObjectRequest(v144, 4LL);
            }
            v75 = v22 + 44;
            if ( v22[44] )
              UdpUninitTimestampQueue(v75);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v147[1] = 0LL;
              v147[0] = v22;
              EtwEx_tidActivityInfo(v75, &ActivityStop, v147);
            }
            ExFreePoolWithTag(v22, 0);
          }
          while ( v10 );
          v7 = v140;
        }
      }
      if ( !v7 )
        break;
    }
  }
  return 259LL;
}
