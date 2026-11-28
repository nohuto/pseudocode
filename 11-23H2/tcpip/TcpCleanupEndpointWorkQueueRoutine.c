/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004EDC0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpDereferenceEndpoint @ 0x1C00593D0 (TcpDereferenceEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006A2F0 (TcpBindEndpointInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     AleNotifyEndpointTeardown @ 0x1C004F614 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 *     IppUninitializeSessionState @ 0x1C0050664 (IppUninitializeSessionState.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     InetCleanupSessionInformationAf @ 0x1C00878CC (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00AC99C (TcpCheckAndDeplumbWakePattern.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     DeleteExclusionsByKey @ 0x1C00DCB9A (DeleteExclusionsByKey.c)
 *     PtClientReleasePortRange @ 0x1C00E1C9A (PtClientReleasePortRange.c)
 *     DeleteExclusion @ 0x1C0141070 (DeleteExclusion.c)
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C0141774 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0199360 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  int v3; // r15d
  _QWORD *v4; // rdi
  _QWORD *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int *v9; // rax
  unsigned int v10; // esi
  PVOID v11; // rbx
  __int64 v12; // rsi
  struct _ERESOURCE **v13; // rax
  struct _ERESOURCE *v14; // r14
  unsigned int v15; // r12d
  PVOID *p_SharedWaiters; // rbx
  PVOID *v17; // rcx
  bool v18; // zf
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rsi
  _QWORD *v21; // rbx
  signed __int32 v22; // ecx
  char v23; // r9
  signed __int32 v24; // edx
  unsigned __int32 v25; // ecx
  void *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  _QWORD *v32; // rsi
  __int64 v33; // rax
  __int64 (__fastcall *v34)(); // rax
  void *v35; // rcx
  _QWORD *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rbx
  char *v39; // rbx
  __int64 (__fastcall *v40)(PVOID); // rax
  void *v41; // rcx
  __int64 CompartmentUnderLock; // rax
  __int64 v43; // r8
  int v44; // eax
  _QWORD *v45; // rdx
  _QWORD *v46; // rbx
  __int64 v47; // rsi
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  void (__fastcall *v54)(__int64); // rax
  volatile signed __int32 *v55; // [rsp+40h] [rbp-41h]
  volatile signed __int32 *v56; // [rsp+40h] [rbp-41h]
  int v57; // [rsp+4Ch] [rbp-35h] BYREF
  void *v58; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v59[3]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v60[2]; // [rsp+70h] [rbp-11h] BYREF
  _OWORD v61[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v62; // [rsp+A0h] [rbp+1Fh]

  v3 = 0;
  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = v4 - 17;
    if ( (*((_DWORD *)v5 + 3) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed", a2);
    if ( (*((_DWORD *)v5 + 3) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v6 = v5[11];
      if ( v6 )
        TcpCheckAndDeplumbWakePattern(v5[3], v5[12], v6, *((unsigned __int16 *)v5 + 53), (__int64)(v5 + 20));
    }
    v7 = v5[11];
    if ( v7 )
      InetDereferenceLocalAddressAf(v5[12], v7);
    v8 = v5[12];
    if ( v8 != v5[3] )
      InetDereferenceAf(v8);
    v9 = (unsigned int *)v5[10];
    if ( v9 )
    {
      v10 = *v9;
      v11 = TcpCompartmentSet;
      if ( *v9 == 1 )
      {
        v12 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v11, v10, 0LL);
        LOBYTE(v43) = 0;
        v12 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v11, 0LL, v43);
      }
      v13 = *(struct _ERESOURCE ***)(v12 + 32);
      memset(v61, 0, sizeof(v61));
      v14 = *v13;
      v62 = 0LL;
      v15 = 5;
      v57 = 5;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v14, 1u);
        if ( PortTrackerEnabled )
        {
          v44 = DeleteExclusionsByKey((_DWORD)v14, (_DWORD)v5, (unsigned int)v61, 5, (__int64)&v57);
          v15 = v57;
          v3 = v44;
        }
        else
        {
          p_SharedWaiters = &v14[1].SharedWaiters;
          while ( 1 )
          {
            v17 = (PVOID *)*p_SharedWaiters;
            if ( !*p_SharedWaiters )
              break;
            if ( v17[3] == v5 )
            {
              v45 = *p_SharedWaiters;
              *p_SharedWaiters = *v17;
              DeleteExclusion(v14, v45);
            }
            else
            {
              p_SharedWaiters = (PVOID *)*p_SharedWaiters;
            }
          }
        }
        ExReleaseResourceLite(v14);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v15 )
        {
          v46 = v61;
          v47 = v15;
          do
          {
            PtClientReleasePortRange(*v46);
            *v46++ = 0LL;
            --v47;
          }
          while ( v47 );
        }
        v18 = v3 == 261;
        v3 = 0;
      }
      while ( v18 );
    }
    v19 = (void (__fastcall *)(_QWORD, _QWORD))v5[18];
    if ( v19 )
      v19(v5[19], 0LL);
    v20 = v5[9];
    if ( v20 )
    {
      v21 = *(_QWORD **)(v20 + 656);
      if ( v21 )
      {
        if ( *v21 )
          EQoSDereferenceQoSFlow(*v21, v7);
        v48 = *(_DWORD *)(v20 + 648);
        if ( (*(_BYTE *)(v20 + 648) & 1) != 0 || (v48 & 2) != 0 && (v48 & 0x20) == 0 )
        {
          v49 = v21[1];
          if ( v49 )
            EQoSDereferenceQoSProfile(v49, v7);
          v50 = v21[2];
          if ( v50 )
            EQoSDereferenceQoSFlow(v50, v7);
        }
        ExFreePoolWithTag(v21, 0x65535145u);
        *(_QWORD *)(v20 + 656) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v20, v7);
      if ( (*(_DWORD *)(v20 + 52) & 4) != 0 )
        AleNotifyEndpointTeardown((PKSPIN_LOCK)v20);
      if ( (*(_DWORD *)(v20 + 52) & 8) != 0 )
        AleNotifyEndpointTeardown((PKSPIN_LOCK)v20);
      v55 = (volatile signed __int32 *)(v20 + 128);
      while ( 1 )
      {
        v22 = *v55;
        if ( (*v55 & 1) == 0 )
          break;
        if ( v22 == _InterlockedCompareExchange(v55, v22 & 0xFFFFFFFE, v22) )
        {
          if ( (v22 & 0xFFFFFFFE) < 4 )
          {
            (*(void (__fastcall **)(_QWORD))(v20 + 144))(*(_QWORD *)(v20 + 136));
            if ( gAleDebugEnabled )
            {
              if ( *(_QWORD *)(v20 + 152) != 0xBADBADFABADBADFAuLL )
                WfpPoolFree((void **)(v20 + 152));
            }
          }
          break;
        }
      }
      if ( *(_QWORD *)(v20 + 536) )
      {
        if ( gAleDebugEnabled )
        {
          v51 = *(_QWORD *)(v20 + 152);
          if ( v51 != 0xBADBADFABADBADFAuLL )
            _InterlockedDecrement((volatile signed __int32 *)(v51 + 60));
        }
        WfpAleDecrementWaitRef(v20 + 128);
      }
      if ( *(_DWORD *)(v20 + 40) == 6 )
      {
        if ( (*(_DWORD *)(v20 + 48) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v20 + 72);
          FwppStreamDeleteDpcQueue(v20 + 72);
        }
        if ( *(_DWORD *)(v20 + 40) == 6 && (*(_DWORD *)(v20 + 48) & 0x10) == 0 )
          goto LABEL_131;
      }
      if ( (*(_DWORD *)(v20 + 48) & 0x200) == 0 )
      {
LABEL_131:
        if ( gAleDebugEnabled )
        {
          v52 = *(_QWORD *)(v20 + 152);
          if ( v52 != 0xBADBADFABADBADFAuLL )
            _InterlockedDecrement((volatile signed __int32 *)(v52 + 4));
        }
        v56 = (volatile signed __int32 *)(v20 + 128);
        v23 = *(_BYTE *)(v20 + 132);
        do
        {
          v25 = *v56 & 3 | (4 * ((unsigned __int32)*v56 >> 2) - 4);
          if ( v23 && v25 < 4 )
            v25 |= 2u;
          v24 = *v56;
        }
        while ( v24 != _InterlockedCompareExchange(v56, v25, v24) );
        if ( v25 < 4 && ((v25 & 1) == 0 || (v25 & 2) != 0) )
        {
          v58 = *(void **)(v20 + 152);
          (*(void (__fastcall **)(_QWORD))(v20 + 144))(*(_QWORD *)(v20 + 136));
          if ( gAleDebugEnabled )
          {
            if ( v58 != (void *)0xBADBADFABADBADFALL )
              WfpPoolFree(&v58);
          }
        }
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v20 + 616);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(v20 + 616));
      }
    }
    v26 = (void *)v5[25];
    if ( v26 )
    {
      v40 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(v5[3] + 48LL) + 264LL);
      v41 = (void *)v5[25];
      if ( v40 == IpNlpCleanupSessionInfo )
      {
        IppUninitializeSessionState(v41);
        ExFreePoolWithTag(v26, 0x73735049u);
      }
      else
      {
        v40(v41);
      }
    }
    v27 = v5[28];
    if ( v27 )
    {
      if ( v5[27] )
        InetCleanupSessionInformationAf(v27);
      InetDereferenceAf(v5[28]);
    }
    v28 = v5[6];
    if ( v28 )
      ObDereferenceSecurityDescriptor(v28, 1LL);
    v29 = (void *)v5[5];
    if ( v29 )
      ObfDereferenceObject(v29);
    ObfDereferenceObject((PVOID)v5[4]);
    v30 = v5[10];
    if ( v30 )
    {
      v31 = v5[3];
      v59[2] = 0LL;
      v59[1] = v30;
      v32 = *(_QWORD **)(v31 + 40);
      v33 = *(_QWORD *)(v31 + 48);
      v59[0] = v32;
      v34 = *(__int64 (__fastcall **)())(v33 + 224);
      if ( v34 == IpNlpDereferenceCompartment )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v32 + 72LL * *(unsigned __int16 *)(v32[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem((PIO_WORKITEM)v32[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v32);
          else
            IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, v32);
        }
        if ( *(int *)(v30 + 32) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 32), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v30 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v30);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v34)(v59);
      }
    }
    if ( v5[35] )
      NetioNrtDisassociateContext(v5);
    v35 = (void *)v5[36];
    if ( v35 )
      ExFreePoolWithTag(v35, 0x49546354u);
    v36 = (_QWORD *)v5[3];
    v37 = v36[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v37
                                      + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v36);
    }
    v38 = v5[2];
    if ( !*(_DWORD *)(v38 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
    {
      v53 = *(_QWORD *)(v38 + 24);
      if ( v53 )
      {
        v54 = *(void (__fastcall **)(__int64))(v53 + 760);
        if ( v54 )
          v54(v38);
        InetDereferenceTransport(*(_QWORD *)(v38 + 24));
      }
      v36 = *(_QWORD **)(v38 + 48);
      if ( v36 )
        NmrProviderDetachClientComplete(v36);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v60[1] = 0LL;
      v60[0] = v5;
      EtwEx_tidActivityInfo(v36, &ActivityStop, v60);
    }
    v39 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v39[176] )
      PplpLazyInitializeLookasideList(TcpEndpointPool, v39 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v39 + 64), v5);
  }
  while ( a1 );
}
