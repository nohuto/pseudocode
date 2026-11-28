/*
 * XREFs of UdpCloseEndpoint @ 0x1C0069CB8
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C0069CA0 (UdpTlProviderCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C008EB40 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C009F670 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0144DA0 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0144E30 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1C0069A9C (InetCleanupSessionInformationAf.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0069B18 (WfpAlepDeleteEntryFromTable.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 *     WfpAleDisableWaitRef @ 0x1C006AA44 (WfpAleDisableWaitRef.c)
 *     InetReleasePortUnderLock @ 0x1C006AA84 (InetReleasePortUnderLock.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     DeleteExclusionsByKey @ 0x1C00CC9B2 (DeleteExclusionsByKey.c)
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 *     DeleteExclusion @ 0x1C012CC08 (DeleteExclusion.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C01448E8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01452BC (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C0145C6C (UdpScheduleNotificationChannelTeardownRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C0145F90 (UdpUninitTimestampQueue.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0162764 (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018B290 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetWakeReleasePort @ 0x1C01CAD18 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // r12d
  ADDRESS_FAMILY v6; // si
  int v7; // eax
  _QWORD *v8; // r13
  _QWORD *i; // rax
  _QWORD *v10; // rsi
  unsigned int *v11; // rax
  unsigned int v12; // edi
  PVOID v13; // rbx
  __int64 v14; // rdi
  struct _ERESOURCE **v15; // rax
  struct _ERESOURCE *v16; // rdi
  unsigned int v17; // r15d
  PVOID *p_SharedWaiters; // rbx
  PVOID *v19; // rcx
  bool v20; // zf
  _QWORD *v21; // r14
  _QWORD *v22; // rsi
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  __int64 v24; // rdi
  _QWORD *v25; // rbx
  int v26; // eax
  signed __int32 v27; // ecx
  _QWORD *v28; // rbx
  _QWORD *v29; // r14
  int v30; // eax
  ULONG TimeIncrement; // eax
  __int64 v32; // r15
  unsigned int v33; // ecx
  __int64 v34; // rbx
  unsigned int v35; // r12d
  unsigned __int64 v36; // r13
  bool v37; // di
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r15
  volatile signed __int32 **v41; // rcx
  volatile signed __int32 *v42; // rax
  _QWORD *v43; // r12
  void *v44; // rdi
  _QWORD *v45; // r13
  __int64 v46; // rdi
  unsigned __int64 v47; // r15
  _DWORD **v48; // rax
  __int64 v49; // rcx
  _QWORD **v50; // rbx
  void *v51; // rbx
  __int64 (__fastcall *v52)(PVOID); // rax
  void *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  void *v56; // rcx
  __int64 v57; // r9
  volatile signed __int32 *v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rax
  _QWORD *v64; // rdi
  __int64 v65; // rax
  __int64 (__fastcall *v66)(); // rax
  __int64 v67; // rcx
  __int64 v68; // r8
  signed __int64 v69; // rdx
  __int64 v70; // rbx
  __int64 v71; // rbx
  _QWORD *v72; // rcx
  __int64 v74; // rdi
  int v75; // eax
  __int64 v76; // rsi
  void *v77; // rsi
  unsigned int *v78; // rax
  PVOID v79; // rbx
  unsigned int v80; // edi
  __int64 CompartmentUnderLock; // rdi
  struct _ERESOURCE **v82; // rax
  unsigned __int16 v83; // bx
  struct _ERESOURCE *v84; // rdi
  __int64 v85; // rdx
  __int64 v86; // rdi
  __int64 v87; // rdx
  __int64 v88; // rcx
  _QWORD *v89; // rax
  void *v90; // rdx
  __int64 v91; // rcx
  KIRQL v92; // al
  int v93; // edx
  KIRQL v94; // r14
  __int64 v95; // rcx
  char v96; // al
  __int16 v97; // r9
  __int64 v98; // r8
  UCHAR v99; // al
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // r9
  int v103; // eax
  _QWORD *v104; // rdx
  _QWORD *v105; // rbx
  __int64 v106; // r14
  int v107; // ecx
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rax
  unsigned int v111; // r15d
  unsigned int v112; // edi
  __int64 v113; // rax
  _QWORD *v114; // rax
  __int64 v115; // rcx
  _SLIST_ENTRY *v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rcx
  void (__fastcall *v119)(__int64); // rax
  void *v120; // rcx
  struct _LOCK_STATE_EX LockState[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v122; // [rsp+4Eh] [rbp-BAh]
  unsigned __int64 v123; // [rsp+50h] [rbp-B8h]
  __int16 v124; // [rsp+58h] [rbp-B0h] BYREF
  char v125; // [rsp+5Ah] [rbp-AEh]
  unsigned int v126; // [rsp+5Ch] [rbp-ACh]
  unsigned int v127; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v128; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v129; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v130; // [rsp+70h] [rbp-98h] BYREF
  void *v131; // [rsp+78h] [rbp-90h] BYREF
  __int64 v132; // [rsp+80h] [rbp-88h]
  void *v133; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v134; // [rsp+90h] [rbp-78h]
  _QWORD *v135; // [rsp+98h] [rbp-70h]
  _QWORD *v136; // [rsp+A0h] [rbp-68h]
  _QWORD *v137; // [rsp+A8h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v141[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v142[8]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v143[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v144[2]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v145[2]; // [rsp+178h] [rbp+70h] BYREF
  _OWORD v146[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v147; // [rsp+1A8h] [rbp+A0h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  v5 = 0;
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 20) |= 0x100000u;
  v6 = 23;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v92 = KfRaiseIrql(2u);
    v94 = v92;
    if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v95 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
      {
        v96 = 1;
      }
      else
      {
        v6 = *(_WORD *)(v95 + 24);
        v96 = 0;
      }
      v97 = *(_WORD *)(a1 + 160);
      LOBYTE(v93) = v96;
      v98 = *(_QWORD *)(a1 + 96);
      v143[1] = 0LL;
      v143[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v95, v93, v98, v97);
      v99 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
        (unsigned int)v143,
        v99,
        v100,
        0,
        a1);
    }
    KeLowerIrql(v94);
  }
  else if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v144[1] = 0LL;
    v144[0] = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v144,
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
  v7 = *(_DWORD *)(a1 + 20);
  if ( (v7 & 4) != 0 )
  {
    v74 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v7 & 0xFFFFFFFB;
    if ( v74 )
    {
      v75 = *(_DWORD *)(v74 + 48);
      memset(&v138, 0, sizeof(v138));
      if ( (v75 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v74 + 352) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)v74) != 259 )
      {
        v76 = 0LL;
        v130 = 0LL;
        if ( gAleDebugEnabled )
        {
          v76 = WfpPoolAllocNonPaged(34LL, 0x4C656C41u, &v130);
          if ( !v76 )
            WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v130);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v74, &v138);
        while ( *(_DWORD *)(v74 + 8) )
          ;
        v20 = gAleDebugEnabled == 1;
        *(_QWORD *)(v74 + 16) = KeGetCurrentThread();
        if ( v20 && !v76 )
          *(_QWORD *)(v74 + 24) = v130;
        WfpAleDisableWaitRef(v74 + 128);
        v20 = gAleDebugEnabled == 1;
        v77 = 0LL;
        *(_QWORD *)(v74 + 16) = 0LL;
        v131 = 0LL;
        if ( v20 )
        {
          v77 = *(void **)(v74 + 24);
          v131 = v77;
          *(_QWORD *)(v74 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v138);
        if ( gAleDebugEnabled == 1 && v77 )
          WfpPoolFree(&v131);
      }
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = (_QWORD *)(a1 + 200);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 200);
  }
  else
  {
    *v8 = 0LL;
    for ( i = 0LL; ; i = (_QWORD *)*v134 )
    {
      v10 = v8 - 25;
      v134 = i;
      v8 = i;
      v137 = i;
      if ( (*((_DWORD *)v10 + 5) & 1) != 0 )
      {
        v78 = (unsigned int *)v10[9];
        v79 = UdpCompartmentSet;
        LockState[0].OldIrql = 0;
        v127 = 0;
        v80 = *v78;
        if ( *v78 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v127, &LockState[0].OldIrql);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v79, v80, 0LL);
          RtlReleaseScalableReadLock((__int64)v79, v127, LockState[0].OldIrql);
        }
        v82 = *(struct _ERESOURCE ***)(CompartmentUnderLock + 32);
        v83 = *((_WORD *)v10 + 80);
        LockState[0].LockState = 0;
        v84 = *v82;
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v84, 1u);
        InetReleasePortUnderLock((_DWORD)v84, v83, (_DWORD)v10 + 112, 0, (__int64)&LockState[0].LockState);
        ExReleaseResourceLite(v84);
        KeLeaveCriticalRegion();
        if ( LockState[0].LockState )
          PtClientReleasePortRange(v10[15]);
        v10[15] = 0LL;
        if ( (*((_DWORD *)v10 + 5) & 0x10000) != 0 )
        {
          v101 = v10[12];
          if ( v101 )
            v102 = *(_QWORD *)(v101 + 8);
          else
            LODWORD(v102) = 0;
          InetWakeReleasePort(*((unsigned __int16 *)v10 + 80), v10[4], v10[13], v102, (__int64)UdpWakePortPool);
          *((_DWORD *)v10 + 5) &= 0xFFFCFFFF;
        }
        _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                        + *(_QWORD *)(v10[13] + 128LL)
                                                        + 24));
      }
      v11 = (unsigned int *)v10[9];
      if ( v11 )
      {
        v12 = *v11;
        v13 = UdpCompartmentSet;
        LockState[0].Flags = 0;
        v128 = 0;
        if ( v12 == 1 )
        {
          v14 = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v128, &LockState[0].Flags);
          v14 = InetGetCompartmentUnderLock(v13, v12, 0LL);
          RtlReleaseScalableReadLock((__int64)v13, v128, LockState[0].Flags);
        }
        v15 = *(struct _ERESOURCE ***)(v14 + 32);
        memset(v146, 0, sizeof(v146));
        v16 = *v15;
        v147 = 0LL;
        v17 = 5;
        LODWORD(v129) = 5;
        do
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(v16, 1u);
          if ( PortTrackerEnabled )
          {
            v103 = DeleteExclusionsByKey((_DWORD)v16, (_DWORD)v10, (unsigned int)v146, 5, (__int64)&v129);
            v17 = v129;
            v5 = v103;
          }
          else
          {
            p_SharedWaiters = &v16[1].SharedWaiters;
            while ( 1 )
            {
              v19 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v19[3] == v10 )
              {
                v104 = *p_SharedWaiters;
                *p_SharedWaiters = *v19;
                DeleteExclusion(v16, v104);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
          }
          ExReleaseResourceLite(v16);
          KeLeaveCriticalRegion();
          if ( PortTrackerEnabled && v17 )
          {
            v105 = v146;
            v106 = v17;
            do
            {
              PtClientReleasePortRange(*v105);
              *v105++ = 0LL;
              --v106;
            }
            while ( v106 );
          }
          v20 = v5 == 261;
          v5 = 0;
        }
        while ( v20 );
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 4, 0xFFFFFFFF) == 1 )
      {
        v21 = v10 + 25;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 25);
        }
        else
        {
          *v21 = 0LL;
          do
          {
            v22 = v21 - 25;
            v21 = (_QWORD *)*v21;
            v20 = (*((_DWORD *)v22 + 5) & 0x100000) == 0;
            v136 = v21;
            if ( v20 )
              MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
            v23 = (void (__fastcall *)(_QWORD, _QWORD))v22[26];
            if ( v23 )
              v23(v22[27], 0LL);
            v24 = v22[8];
            if ( v24 )
            {
              v25 = *(_QWORD **)(v24 + 656);
              if ( v25 )
              {
                if ( *v25 )
                  EQoSDereferenceQoSFlow(*v25);
                v107 = *(_DWORD *)(v24 + 648);
                if ( (v107 & 1) != 0 || (v107 & 2) != 0 && (v107 & 0x20) == 0 )
                {
                  v108 = v25[1];
                  if ( v108 )
                    EQoSDereferenceQoSProfile(v108);
                  v109 = v25[2];
                  if ( v109 )
                    EQoSDereferenceQoSFlow(v109);
                }
                ExFreePoolWithTag(v25, 0x65535145u);
                *(_QWORD *)(v24 + 656) = 0LL;
              }
              WfpStreamEndpointCleanupBegin(v24);
              v26 = *(_DWORD *)(v24 + 52);
              if ( (v26 & 4) != 0 )
              {
                AleNotifyEndpointTeardown((PKSPIN_LOCK)v24);
                v26 = *(_DWORD *)(v24 + 52);
              }
              if ( (v26 & 8) != 0 )
                AleNotifyEndpointTeardown((PKSPIN_LOCK)v24);
              v123 = v24 + 128;
              while ( 1 )
              {
                v27 = *(_DWORD *)v123;
                if ( (*(_DWORD *)v123 & 1) == 0 )
                  break;
                if ( v27 == _InterlockedCompareExchange((volatile signed __int32 *)v123, v27 & 0xFFFFFFFE, v27) )
                {
                  if ( (v27 & 0xFFFFFFFE) < 4 )
                  {
                    (*(void (__fastcall **)(_QWORD))(v123 + 16))(*(_QWORD *)(v123 + 8));
                    if ( gAleDebugEnabled )
                    {
                      if ( *(_QWORD *)(v123 + 24) != 0xBADBADFABADBADFAuLL )
                        WfpPoolFree((void **)(v123 + 24));
                    }
                  }
                  break;
                }
              }
              if ( *(_QWORD *)(v24 + 536) )
              {
                if ( gAleDebugEnabled )
                {
                  v110 = *(_QWORD *)(v24 + 152);
                  if ( v110 != 0xBADBADFABADBADFAuLL )
                    _InterlockedDecrement((volatile signed __int32 *)(v110 + 60));
                }
                WfpAleDecrementWaitRef(v24 + 128);
              }
              if ( (*(_DWORD *)(v24 + 40) != 6
                 || (*(_DWORD *)(v24 + 48) & 0x410) == 0x400
                 && (KfdAleNotifyFlowDeletion(v24 + 72), FwppStreamDeleteDpcQueue(v24 + 72), *(_DWORD *)(v24 + 40) != 6)
                 || (*(_DWORD *)(v24 + 48) & 0x10) != 0)
                && (*(_DWORD *)(v24 + 48) & 0x200) != 0 )
              {
                v28 = (_QWORD *)(v24 + 616);
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&endpointCleanupWorkQueue, v24 + 616);
                }
                else
                {
                  v124 = 0;
                  v125 = 0;
                  do
                  {
                    v29 = v28 - 77;
                    v135 = (_QWORD *)*v28;
                    v30 = *((_DWORD *)v28 - 142);
                    if ( (v30 & 0x40) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)v29 + 12, 0xFFFFFFBF);
                      v30 = *((_DWORD *)v29 + 12);
                    }
                    if ( (v30 & 0x80u) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v29 + 12, 0xFFFFFF7F);
                    if ( (*((_DWORD *)v29 + 13) & 0x40000) != 0 )
                      _InterlockedAnd((volatile signed __int32 *)v29 + 13, 0xFFFBFFFF);
                    do
                    {
                      do
                      {
                        HIDWORD(v132) = 0;
                        *(_WORD *)&LockState[1].LockState = 0;
                        v122 = 0;
                        memset(&v140, 0, sizeof(v140));
                        TimeIncrement = KeQueryTimeIncrement();
                        v32 = pRemoteEndpointTable;
                        v33 = 0;
                        LODWORD(v132) = 0xF4240 / TimeIncrement;
                        v34 = v132 + MEMORY[0xFFFFF78000000320];
                        v126 = 0;
                      }
                      while ( !*(_DWORD *)pRemoteEndpointTable );
                      do
                      {
                        v35 = v33 & *(_DWORD *)(v32 + 8);
                        LODWORD(v123) = *(_DWORD *)(v32 + 8);
                        v36 = (unsigned __int64)v35 << 7;
                        v37 = KeGetCurrentIrql() == 2;
                        NdisAcquireRWLockWrite(
                          *(PNDIS_RW_LOCK_EX *)(v32 + v36 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState,
                          0);
                        if ( !v37 && gWfpPerProContext )
                        {
                          v38 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          *(_QWORD *)(v38 + 8) = MEMORY[0xFFFFF78000000008];
                          *(_DWORD *)v38 = 4;
                        }
                        v39 = pRemoteEndpointTable;
                        if ( (_DWORD)v123 != *(_DWORD *)(pRemoteEndpointTable + 8) )
                        {
                          v111 = v126;
                          do
                          {
                            WfpReleaseFastWriteLock(v39 + v36 + 64, &LockState[1].LockState);
                            v112 = *(_DWORD *)(pRemoteEndpointTable + 8);
                            v35 = v111 & v112;
                            v36 = (unsigned __int64)(v111 & v112) << 7;
                            WfpAcquireFastWriteLock(v36 + pRemoteEndpointTable + 64, &LockState[1].LockState);
                            v39 = pRemoteEndpointTable;
                          }
                          while ( v112 != *(_DWORD *)(pRemoteEndpointTable + 8) );
                        }
                        AleAcquireEndpointLockEx(v29, &v140);
                        v123 = v35;
                        v40 = 16LL * v35;
                        do
                        {
                          v41 = (volatile signed __int32 **)(v40 + v29[69]);
                          v42 = *v41;
                          if ( *v41 == (volatile signed __int32 *)v41 )
                            break;
                          v85 = *(_QWORD *)v42;
                          if ( *((volatile signed __int32 ***)v42 + 1) != v41 )
                            goto LABEL_221;
                          if ( *(volatile signed __int32 **)(v85 + 8) != v42 )
                            goto LABEL_221;
                          *v41 = (volatile signed __int32 *)v85;
                          v86 = (__int64)(v42 - 150);
                          *(_QWORD *)(v85 + 8) = v41;
                          _InterlockedOr(v42 - 138, 0x800u);
                          _InterlockedAnd(v42 - 138, 0xFFFDFFFF);
                          v87 = (__int64)(v42 - 22);
                          v88 = *(_QWORD *)v87;
                          v89 = (_QWORD *)*((_QWORD *)v42 - 10);
                          if ( *(_QWORD *)(*(_QWORD *)v87 + 8LL) != v87 || *v89 != v87 )
LABEL_221:
                            __fastfail(3u);
                          v20 = gAleDebugEnabled == 0;
                          *v89 = v88;
                          *(_QWORD *)(v88 + 8) = v89;
                          if ( !v20 )
                          {
                            v113 = *(_QWORD *)(v86 + 152);
                            if ( v113 != 0xBADBADFABADBADFAuLL )
                              _InterlockedDecrement((volatile signed __int32 *)(v113 + 12));
                          }
                          WfpAleDecrementWaitRef(v86 + 128);
                          WfpAlepDeleteEntryFromTable(v86);
                        }
                        while ( MEMORY[0xFFFFF78000000320] <= v34 );
                        v43 = (_QWORD *)(v40 + v29[69]);
                        v20 = gAleDebugEnabled == 1;
                        v44 = 0LL;
                        v133 = 0LL;
                        v45 = (_QWORD *)*v43;
                        v29[2] = 0LL;
                        if ( v20 )
                        {
                          v44 = (void *)v29[3];
                          v133 = v44;
                          v29[3] = 0LL;
                        }
                        KeReleaseInStackQueuedSpinLock(&v140);
                        if ( gAleDebugEnabled == 1 && v44 )
                          WfpPoolFree(&v133);
                        v46 = pRemoteEndpointTable;
                        v47 = v123 << 7;
                        if ( gWfpPerProContext )
                        {
                          v48 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v48 == 4 )
                            **v48 = 0;
                        }
                        NdisReleaseRWLock(
                          *(PNDIS_RW_LOCK_EX *)(v47 + v46 + 64),
                          (PLOCK_STATE_EX)&LockState[1].LockState);
                        v32 = pRemoteEndpointTable;
                        v33 = v126 + 1;
                        v126 = v33;
                      }
                      while ( v33 < *(_DWORD *)pRemoteEndpointTable );
                      v20 = v45 == v43;
                      v5 = 0;
                    }
                    while ( !v20 );
                    v49 = v29[91];
                    if ( v49 )
                    {
                      WfpAleDereferenceEndpoint(v49, 18);
                      v29[91] = 0LL;
                    }
                    v50 = (_QWORD **)(v29 + 73);
                    while ( *v50 != v50 )
                    {
                      WfpAcquireFastWriteLock(&gAleHashtableLock, &v124);
                      v114 = *v50;
                      if ( *v50 != v50 )
                      {
                        v115 = *v114;
                        if ( (_QWORD **)v114[1] != v50 || *(_QWORD **)(v115 + 8) != v114 )
                          goto LABEL_221;
                        *v50 = (_QWORD *)v115;
                        *(_QWORD *)(v115 + 8) = v50;
                        v116 = (_SLIST_ENTRY *)(v114 - 1);
                        *((_BYTE *)v114 + 96) = 0;
                        if ( !*((_BYTE *)v114 - 8) )
                        {
                          LOBYTE(v116->Next) = 1;
                          WfpAlepReleasePeerInformation(v116);
                        }
                      }
                      WfpReleaseFastWriteLock(&gAleHashtableLock, &v124);
                    }
                    if ( gAleDebugEnabled )
                    {
                      v117 = v29[19];
                      if ( v117 != 0xBADBADFABADBADFAuLL )
                        _InterlockedDecrement((volatile signed __int32 *)(v117 + 4));
                    }
                    WfpAleDecrementWaitRef(v29 + 16);
                    v28 = v135;
                  }
                  while ( v135 );
                  v21 = v136;
                }
              }
              else
              {
                WfpAleDereferenceEndpoint(v24, 1);
              }
            }
            v51 = (void *)v22[28];
            if ( v51 )
            {
              v52 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(v22[4] + 48LL) + 264LL);
              v53 = (void *)v22[28];
              if ( v52 == IpNlpCleanupSessionInfo )
              {
                IppUninitializeSessionState(v53);
                ExFreePoolWithTag(v51, 0x73735049u);
              }
              else
              {
                v52(v53);
              }
            }
            v54 = v22[31];
            if ( v54 )
            {
              v90 = (void *)v22[30];
              if ( v90 )
              {
                InetCleanupSessionInformationAf(v54, v90);
                v54 = v22[31];
              }
              InetDereferenceAf(v54);
            }
            v55 = v22[7];
            if ( v55 )
              ObDereferenceSecurityDescriptor(v55, 1LL);
            v56 = (void *)v22[6];
            if ( v56 )
              ObfDereferenceObject(v56);
            ObfDereferenceObject((PVOID)v22[5]);
            v58 = (volatile signed __int32 *)v22[37];
            if ( v58 )
              InetDereferenceNextHopAf(v22[38], v58);
            v59 = v22[36];
            if ( v59 )
            {
              InetLeavePathAf(v22[38], v59);
              v91 = v22[38];
              if ( v91 != v22[13] )
                InetDereferenceAf(v91);
            }
            v60 = v22[12];
            if ( v60 )
              InetDereferenceLocalAddressAf(v22[13], v60);
            v61 = v22[13];
            if ( v61 != v22[4] )
              InetDereferenceAf(v61);
            v62 = v22[9];
            if ( v62 )
            {
              v63 = v22[4];
              v141[2] = 0LL;
              v141[1] = v62;
              v64 = *(_QWORD **)(v63 + 40);
              v65 = *(_QWORD *)(v63 + 48);
              v141[0] = v64;
              v66 = *(__int64 (__fastcall **)())(v65 + 224);
              if ( v66 == IpNlpDereferenceCompartment )
              {
                if ( _InterlockedExchangeAdd(
                       (volatile signed __int32 *)(*v64 + 72LL * *(unsigned __int16 *)(v64[5] + 4LL) + 556),
                       0xFFFFFFFE) == 3 )
                {
                  if ( KeGetCurrentIrql() )
                    IoQueueWorkItem((PIO_WORKITEM)v64[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v64);
                  else
                    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, v64);
                }
                if ( *(int *)(v62 + 32) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 32), 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem(
                    *(PIO_WORKITEM *)(v62 + 128),
                    IppCleanupCompartmentWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v62);
              }
              else
              {
                ((void (__fastcall *)(_QWORD *))v66)(v141);
              }
            }
            v67 = v22[4];
            v68 = *(_QWORD *)(v67 + 16);
            v69 = _InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v68
                                              + (unsigned int)(*(_DWORD *)(v68 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v68 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL);
            if ( (v69 & 1) != 0 && !_InterlockedAdd64((volatile signed __int64 *)(v68 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              InetCleanupAf(v67, v69, v68, v57);
            v70 = v22[3];
            if ( !*(_DWORD *)(v70 + 16) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 16), 0xFFFFFFFF) == 1 )
            {
              v118 = *(_QWORD *)(v70 + 24);
              if ( v118 )
              {
                v119 = *(void (__fastcall **)(__int64))(v118 + 760);
                if ( v119 )
                {
                  v119(v70);
                  v118 = *(_QWORD *)(v70 + 24);
                }
                InetDereferenceTransport(v118);
              }
              v120 = *(void **)(v70 + 48);
              if ( v120 )
                NmrProviderDetachClientComplete(v120);
            }
            v71 = v22[22];
            if ( v71 )
            {
              memset(v142, 0, sizeof(v142));
              v142[0] = v71;
              NetioNcmTlObjectRequest(v142, 2LL);
              if ( v142[6] )
                ExFreePoolWithTag((PVOID)v142[6], 0x57456455u);
              NetioNcmTlObjectRequest(v142, 4LL);
            }
            v72 = v22 + 44;
            if ( v22[44] )
              UdpUninitTimestampQueue(v72);
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v145[1] = 0LL;
              v145[0] = v22;
              EtwEx_tidActivityInfo(v72, &ActivityStop, v145);
            }
            ExFreePoolWithTag(v22, 0);
          }
          while ( v21 );
          v8 = v137;
        }
      }
      if ( !v8 )
        break;
    }
  }
  return 259LL;
}
