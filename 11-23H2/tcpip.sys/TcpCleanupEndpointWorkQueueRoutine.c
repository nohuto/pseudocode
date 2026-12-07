/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpContinueCreateAndConnect
 *     TcpDereferenceEndpoint
 *     TcpSetSockOptEndpoint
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
 *     InetDereferenceTransport
 *     InetGetCompartmentUnderLock
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppUninitializeSessionState
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplpLazyInitializeLookasideList
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCheckAndDeplumbWakePattern
 *     WfpAleDecrementWaitRef
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpPoolFree
 */

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2, volatile signed __int32 *a3)
{
  int v4; // r15d
  _QWORD *v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int *v9; // rax
  int v10; // esi
  PVOID v11; // rbx
  volatile signed __int32 *CompartmentUnderLock; // rsi
  _ERESOURCE **v13; // rax
  _ERESOURCE *v14; // r14
  unsigned int v15; // r12d
  unsigned __int16 *p_SharedWaiters; // rbx
  unsigned __int16 *v17; // rcx
  bool v18; // zf
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rsi
  __int64 *v21; // rbx
  signed __int32 v22; // ecx
  char v23; // r9
  signed __int32 v24; // edx
  unsigned __int32 v25; // ecx
  void *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rax
  _QWORD *v33; // rsi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(); // rax
  void *v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rbx
  char *v40; // rbx
  __int64 (__fastcall *v41)(PVOID); // rax
  __int64 v42; // rcx
  int v43; // eax
  unsigned __int16 *v44; // rdx
  __int64 *v45; // rbx
  __int64 v46; // rsi
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  void *v52; // rdx
  __int64 v53; // rax
  void (__fastcall *v54)(__int64); // rax
  __int64 v55; // [rsp+28h] [rbp-59h]
  KIRQL v56[8]; // [rsp+38h] [rbp-49h] BYREF
  volatile signed __int32 *v57; // [rsp+40h] [rbp-41h]
  unsigned int v58; // [rsp+48h] [rbp-39h] BYREF
  int v59; // [rsp+4Ch] [rbp-35h] BYREF
  void *v60; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v61[3]; // [rsp+58h] [rbp-29h] BYREF
  GUID v62; // [rsp+70h] [rbp-11h] BYREF
  _OWORD v63[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v64; // [rsp+A0h] [rbp+1Fh]

  v4 = 0;
  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (__int64)(v5 - 17);
    if ( (*(_DWORD *)(v6 + 12) & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_ENDPOINT was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v6 + 12) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      a3 = *(volatile signed __int32 **)(v6 + 88);
      if ( a3 )
      {
        TcpCheckAndDeplumbWakePattern(
          *(_QWORD *)(v6 + 24),
          *(_QWORD *)(v6 + 96),
          (__int64)a3,
          *(_WORD *)(v6 + 106),
          v6 + 160);
      }
    }
    v7 = *(_QWORD *)(v6 + 88);
    if ( v7 )
    {
      InetDereferenceLocalAddressAf(*(_QWORD *)(v6 + 96), v7);
    }
    v8 = *(_QWORD *)(v6 + 96);
    if ( v8 != *(_QWORD *)(v6 + 24) )
    {
      InetDereferenceAf(v8, v7, (__int64)a3);
    }
    v9 = *(int **)(v6 + 80);
    if ( v9 )
    {
      v10 = *v9;
      v11 = TcpCompartmentSet;
      v56[0] = 0;
      v58 = 0;
      if ( v10 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v58, v56);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v11, v10, 0);
        RtlReleaseScalableReadLock((__int64)v11, v58, v56[0]);
      }
      v13 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
      memset(v63, 0, sizeof(v63));
      v14 = *v13;
      v64 = 0LL;
      v15 = 5;
      v59 = 5;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v14, 1u);
        if ( PortTrackerEnabled )
        {
          v43 = DeleteExclusionsByKey((RTL_BITMAP *)v14, (ULONG *)v6, (__int64)v63, 5u, &v59);
          v15 = v59;
          v4 = v43;
        }
        else
        {
          p_SharedWaiters = (unsigned __int16 *)&v14[1].SharedWaiters;
          while ( 1 )
          {
            v17 = *(unsigned __int16 **)p_SharedWaiters;
            if ( !*(_QWORD *)p_SharedWaiters )
            {
              break;
            }
            if ( *((_QWORD *)v17 + 3) == v6 )
            {
              v44 = *(unsigned __int16 **)p_SharedWaiters;
              *(_QWORD *)p_SharedWaiters = *(_QWORD *)v17;
              DeleteExclusion((RTL_BITMAP *)v14, v44);
            }
            else
            {
              p_SharedWaiters = *(unsigned __int16 **)p_SharedWaiters;
            }
          }
        }
        ExReleaseResourceLite(v14);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v15 )
        {
          v45 = (__int64 *)v63;
          v46 = v15;
          do
          {
            PtClientReleasePortRange(*v45);
            *v45++ = 0LL;
            --v46;
          }
          while ( v46 );
        }
        v18 = v4 == 261;
        v4 = 0;
      }
      while ( v18 );
    }
    v19 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
    if ( v19 )
    {
      v19(*(_QWORD *)(v6 + 152), 0LL);
    }
    v20 = *(_QWORD *)(v6 + 72);
    if ( v20 )
    {
      v21 = *(__int64 **)(v20 + 656);
      if ( v21 )
      {
        if ( *v21 )
        {
          EQoSDereferenceQoSFlow(*v21, v7);
        }
        v47 = *(_DWORD *)(v20 + 648);
        if ( (*(_BYTE *)(v20 + 648) & 1) != 0 || (v47 & 2) != 0 && (v47 & 0x20) == 0 )
        {
          v48 = v21[1];
          if ( v48 )
          {
            EQoSDereferenceQoSProfile(v48, v7);
          }
          v49 = v21[2];
          if ( v49 )
          {
            EQoSDereferenceQoSFlow(v49, v7);
          }
        }
        ExFreePoolWithTag(v21, 'eSQE');
        *(_QWORD *)(v20 + 656) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v20);
      if ( (*(_DWORD *)(v20 + 52) & 4) != 0 )
      {
        AleNotifyEndpointTeardown((_DWORD *)v20, 2);
      }
      if ( (*(_DWORD *)(v20 + 52) & 8) != 0 )
      {
        AleNotifyEndpointTeardown((_DWORD *)v20, 23);
      }
      v57 = (volatile signed __int32 *)(v20 + 128);
      while ( 1 )
      {
        v22 = *v57;
        if ( (*v57 & 1) == 0 )
        {
          break;
        }
        if ( v22 == _InterlockedCompareExchange(v57, v22 & 0xFFFFFFFE, v22) )
        {
          if ( (v22 & 0xFFFFFFFE) < 4 )
          {
            (*((void (__fastcall **)(_QWORD))v57 + 2))(*((_QWORD *)v57 + 1));
            if ( gAleDebugEnabled )
            {
              if ( *((_QWORD *)v57 + 3) != 0xBADBADFABADBADFAuLL )
              {
                WfpPoolFree((void **)v57 + 3);
              }
            }
          }
          break;
        }
      }
      if ( *(_QWORD *)(v20 + 536) )
      {
        if ( gAleDebugEnabled )
        {
          v50 = *(_QWORD *)(v20 + 152);
          if ( v50 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v50 + 60));
          }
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
        {
          goto LABEL_131;
        }
      }
      if ( (*(_DWORD *)(v20 + 48) & 0x200) == 0 )
      {
LABEL_131:
        if ( gAleDebugEnabled )
        {
          v51 = *(_QWORD *)(v20 + 152);
          if ( v51 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v51 + 4));
          }
        }
        v57 = (volatile signed __int32 *)(v20 + 128);
        v23 = *(_BYTE *)(v20 + 132);
        do
        {
          v25 = *v57 & 3 | (4 * ((unsigned __int32)*v57 >> 2) - 4);
          if ( v23 && v25 < 4 )
          {
            v25 |= 2u;
          }
          a3 = v57;
          v24 = *v57;
        }
        while ( v24 != _InterlockedCompareExchange(v57, v25, v24) );
        if ( v25 < 4 && ((v25 & 1) == 0 || (v25 & 2) != 0) )
        {
          v60 = (void *)*((_QWORD *)v57 + 3);
          (*((void (__fastcall **)(_QWORD))v57 + 2))(*((_QWORD *)v57 + 1));
          if ( gAleDebugEnabled )
          {
            if ( v60 != (void *)0xBADBADFABADBADFALL )
            {
              WfpPoolFree(&v60);
            }
          }
        }
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, v20 + 616);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(v20 + 616));
      }
    }
    v26 = *(void **)(v6 + 200);
    if ( v26 )
    {
      v41 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 48LL) + 264LL);
      v42 = *(_QWORD *)(v6 + 200);
      if ( v41 == IpNlpCleanupSessionInfo )
      {
        IppUninitializeSessionState(v42);
        ExFreePoolWithTag(v26, 'ssPI');
      }
      else
      {
        v41((PVOID)v42);
      }
    }
    v27 = *(_QWORD *)(v6 + 224);
    if ( v27 )
    {
      v52 = *(void **)(v6 + 216);
      if ( v52 )
      {
        InetCleanupSessionInformationAf(v27, v52);
      }
      InetDereferenceAf(*(_QWORD *)(v6 + 224), (__int64)v52, (__int64)a3);
    }
    v28 = *(_QWORD *)(v6 + 48);
    if ( v28 )
    {
      ObDereferenceSecurityDescriptor(v28, 1LL);
    }
    v29 = *(void **)(v6 + 40);
    if ( v29 )
    {
      ObfDereferenceObject(v29);
    }
    ObfDereferenceObject(*(PVOID *)(v6 + 32));
    v31 = *(_QWORD *)(v6 + 80);
    if ( v31 )
    {
      v32 = *(_QWORD *)(v6 + 24);
      v61[2] = 0LL;
      v61[1] = v31;
      v33 = *(_QWORD **)(v32 + 40);
      v34 = *(_QWORD *)(v32 + 48);
      v61[0] = v33;
      v35 = *(__int64 (__fastcall **)())(v34 + 224);
      if ( v35 == IpNlpDereferenceCompartment )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v33 + 72LL * *(unsigned __int16 *)(v33[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v33[8],
              (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
              DelayedWorkQueue,
              v33);
          }
          else
          {
            IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (char *)v33);
          }
        }
        if ( *(int *)(v31 + 32) <= 0 )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 32), 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v31 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v31);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v35)(v61);
      }
    }
    if ( *(_QWORD *)(v6 + 280) )
    {
      NetioNrtDisassociateContext(v6);
    }
    v36 = *(void **)(v6 + 288);
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 'ITcT');
    }
    v37 = *(_QWORD **)(v6 + 24);
    v38 = v37[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v38
                                      + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf((__int64)v37);
    }
    v39 = *(_QWORD *)(v6 + 16);
    if ( !*(_DWORD *)(v39 + 16) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 16), 0xFFFFFFFF) == 1 )
    {
      v53 = *(_QWORD *)(v39 + 24);
      if ( v53 )
      {
        v54 = *(void (__fastcall **)(__int64))(v53 + 760);
        if ( v54 )
        {
          v54(v39);
        }
        InetDereferenceTransport(*(volatile signed __int32 **)(v39 + 24));
      }
      v37 = *(_QWORD **)(v39 + 48);
      if ( v37 )
      {
        NmrProviderDetachClientComplete(v37);
      }
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v62.Data4 = 0LL;
      *(_QWORD *)&v62.Data1 = v6;
      LODWORD(v55) = 1;
      EtwEx_tidActivityInfo((__int64)v37, &ActivityStop, &v62, v30, v55);
    }
    v40 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v40[176] )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v40 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v40 + 64), (PVOID)v6);
  }
  while ( a1 );
}
