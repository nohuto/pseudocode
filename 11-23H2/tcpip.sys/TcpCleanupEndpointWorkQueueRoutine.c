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

void __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  int v2; // r15d
  _QWORD *v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int *v8; // rax
  int v9; // esi
  PVOID v10; // rbx
  volatile signed __int32 *CompartmentUnderLock; // rsi
  _ERESOURCE **v12; // rax
  _ERESOURCE *v13; // r14
  unsigned int v14; // r12d
  unsigned __int16 *p_SharedWaiters; // rbx
  unsigned __int16 *v16; // rcx
  bool v17; // zf
  void (__fastcall *v18)(_QWORD, _QWORD); // rax
  __int64 v19; // rsi
  __int64 *v20; // rbx
  signed __int32 v21; // ecx
  char v22; // r9
  signed __int32 v23; // edx
  unsigned __int32 v24; // ecx
  void *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  void *v28; // rcx
  __int64 v29; // r9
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
  __int64 v41; // rcx
  int v42; // eax
  unsigned __int16 *v43; // rdx
  __int64 *v44; // rbx
  __int64 v45; // rsi
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  void *v51; // rdx
  __int64 v52; // rax
  void (__fastcall *v53)(__int64); // rax
  __int64 v54; // [rsp+28h] [rbp-59h]
  KIRQL v55[8]; // [rsp+38h] [rbp-49h] BYREF
  volatile signed __int32 *v56; // [rsp+40h] [rbp-41h]
  unsigned int v57; // [rsp+48h] [rbp-39h] BYREF
  int v58; // [rsp+4Ch] [rbp-35h] BYREF
  void *v59; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v60[3]; // [rsp+58h] [rbp-29h] BYREF
  GUID v61; // [rsp+70h] [rbp-11h] BYREF
  _OWORD v62[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v63; // [rsp+A0h] [rbp+1Fh]

  v2 = 0;
  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = (__int64)(v3 - 17);
    if ( (*(_DWORD *)(v4 + 12) & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_ENDPOINT was cleaned up without being closed");
    }
    if ( (*(_DWORD *)(v4 + 12) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v5 = *(_QWORD *)(v4 + 88);
      if ( v5 )
      {
        TcpCheckAndDeplumbWakePattern(*(_QWORD *)(v4 + 24), *(_QWORD *)(v4 + 96), v5, *(_WORD *)(v4 + 106), v4 + 160);
      }
    }
    v6 = *(_QWORD *)(v4 + 88);
    if ( v6 )
    {
      InetDereferenceLocalAddressAf(*(_QWORD *)(v4 + 96), v6);
    }
    v7 = *(_QWORD *)(v4 + 96);
    if ( v7 != *(_QWORD *)(v4 + 24) )
    {
      InetDereferenceAf(v7);
    }
    v8 = *(int **)(v4 + 80);
    if ( v8 )
    {
      v9 = *v8;
      v10 = TcpCompartmentSet;
      v55[0] = 0;
      v57 = 0;
      if ( v9 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v57, v55);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v10, v9, 0);
        RtlReleaseScalableReadLock((__int64)v10, v57, v55[0]);
      }
      v12 = (_ERESOURCE **)*((_QWORD *)CompartmentUnderLock + 4);
      memset(v62, 0, sizeof(v62));
      v13 = *v12;
      v63 = 0LL;
      v14 = 5;
      v58 = 5;
      do
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v13, 1u);
        if ( PortTrackerEnabled )
        {
          v42 = DeleteExclusionsByKey((RTL_BITMAP *)v13, (ULONG *)v4, (__int64)v62, 5u, &v58);
          v14 = v58;
          v2 = v42;
        }
        else
        {
          p_SharedWaiters = (unsigned __int16 *)&v13[1].SharedWaiters;
          while ( 1 )
          {
            v16 = *(unsigned __int16 **)p_SharedWaiters;
            if ( !*(_QWORD *)p_SharedWaiters )
            {
              break;
            }
            if ( *((_QWORD *)v16 + 3) == v4 )
            {
              v43 = *(unsigned __int16 **)p_SharedWaiters;
              *(_QWORD *)p_SharedWaiters = *(_QWORD *)v16;
              DeleteExclusion((RTL_BITMAP *)v13, v43);
            }
            else
            {
              p_SharedWaiters = *(unsigned __int16 **)p_SharedWaiters;
            }
          }
        }
        ExReleaseResourceLite(v13);
        KeLeaveCriticalRegion();
        if ( PortTrackerEnabled && v14 )
        {
          v44 = (__int64 *)v62;
          v45 = v14;
          do
          {
            PtClientReleasePortRange(*v44);
            *v44++ = 0LL;
            --v45;
          }
          while ( v45 );
        }
        v17 = v2 == 261;
        v2 = 0;
      }
      while ( v17 );
    }
    v18 = *(void (__fastcall **)(_QWORD, _QWORD))(v4 + 144);
    if ( v18 )
    {
      v18(*(_QWORD *)(v4 + 152), 0LL);
    }
    v19 = *(_QWORD *)(v4 + 72);
    if ( v19 )
    {
      v20 = *(__int64 **)(v19 + 656);
      if ( v20 )
      {
        if ( *v20 )
        {
          EQoSDereferenceQoSFlow(*v20);
        }
        v46 = *(_DWORD *)(v19 + 648);
        if ( (*(_BYTE *)(v19 + 648) & 1) != 0 || (v46 & 2) != 0 && (v46 & 0x20) == 0 )
        {
          v47 = v20[1];
          if ( v47 )
          {
            EQoSDereferenceQoSProfile(v47);
          }
          v48 = v20[2];
          if ( v48 )
          {
            EQoSDereferenceQoSFlow(v48);
          }
        }
        ExFreePoolWithTag(v20, 'eSQE');
        *(_QWORD *)(v19 + 656) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v19);
      if ( (*(_DWORD *)(v19 + 52) & 4) != 0 )
      {
        AleNotifyEndpointTeardown((_DWORD *)v19, 2);
      }
      if ( (*(_DWORD *)(v19 + 52) & 8) != 0 )
      {
        AleNotifyEndpointTeardown((_DWORD *)v19, 23);
      }
      v56 = (volatile signed __int32 *)(v19 + 128);
      while ( 1 )
      {
        v21 = *v56;
        if ( (*v56 & 1) == 0 )
        {
          break;
        }
        if ( v21 == _InterlockedCompareExchange(v56, v21 & 0xFFFFFFFE, v21) )
        {
          if ( (v21 & 0xFFFFFFFE) < 4 )
          {
            (*((void (__fastcall **)(_QWORD))v56 + 2))(*((_QWORD *)v56 + 1));
            if ( gAleDebugEnabled )
            {
              if ( *((_QWORD *)v56 + 3) != 0xBADBADFABADBADFAuLL )
              {
                WfpPoolFree((void **)v56 + 3);
              }
            }
          }
          break;
        }
      }
      if ( *(_QWORD *)(v19 + 536) )
      {
        if ( gAleDebugEnabled )
        {
          v49 = *(_QWORD *)(v19 + 152);
          if ( v49 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v49 + 60));
          }
        }
        WfpAleDecrementWaitRef(v19 + 128);
      }
      if ( *(_DWORD *)(v19 + 40) == 6 )
      {
        if ( (*(_DWORD *)(v19 + 48) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v19 + 72);
          FwppStreamDeleteDpcQueue(v19 + 72);
        }
        if ( *(_DWORD *)(v19 + 40) == 6 && (*(_DWORD *)(v19 + 48) & 0x10) == 0 )
        {
          goto LABEL_131;
        }
      }
      if ( (*(_DWORD *)(v19 + 48) & 0x200) == 0 )
      {
LABEL_131:
        if ( gAleDebugEnabled )
        {
          v50 = *(_QWORD *)(v19 + 152);
          if ( v50 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v50 + 4));
          }
        }
        v56 = (volatile signed __int32 *)(v19 + 128);
        v22 = *(_BYTE *)(v19 + 132);
        do
        {
          v24 = *v56 & 3 | (4 * ((unsigned __int32)*v56 >> 2) - 4);
          if ( v22 && v24 < 4 )
          {
            v24 |= 2u;
          }
          v23 = *v56;
        }
        while ( v23 != _InterlockedCompareExchange(v56, v24, v23) );
        if ( v24 < 4 && ((v24 & 1) == 0 || (v24 & 2) != 0) )
        {
          v59 = (void *)*((_QWORD *)v56 + 3);
          (*((void (__fastcall **)(_QWORD))v56 + 2))(*((_QWORD *)v56 + 1));
          if ( gAleDebugEnabled )
          {
            if ( v59 != (void *)0xBADBADFABADBADFALL )
            {
              WfpPoolFree(&v59);
            }
          }
        }
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, v19 + 616);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(v19 + 616));
      }
    }
    v25 = *(void **)(v4 + 200);
    if ( v25 )
    {
      v40 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 48LL) + 264LL);
      v41 = *(_QWORD *)(v4 + 200);
      if ( v40 == IpNlpCleanupSessionInfo )
      {
        IppUninitializeSessionState(v41);
        ExFreePoolWithTag(v25, 'ssPI');
      }
      else
      {
        v40((PVOID)v41);
      }
    }
    v26 = *(_QWORD *)(v4 + 224);
    if ( v26 )
    {
      v51 = *(void **)(v4 + 216);
      if ( v51 )
      {
        InetCleanupSessionInformationAf(v26, v51);
      }
      InetDereferenceAf(*(_QWORD *)(v4 + 224));
    }
    v27 = *(_QWORD *)(v4 + 48);
    if ( v27 )
    {
      ObDereferenceSecurityDescriptor(v27, 1LL);
    }
    v28 = *(void **)(v4 + 40);
    if ( v28 )
    {
      ObfDereferenceObject(v28);
    }
    ObfDereferenceObject(*(PVOID *)(v4 + 32));
    v30 = *(_QWORD *)(v4 + 80);
    if ( v30 )
    {
      v31 = *(_QWORD *)(v4 + 24);
      v60[2] = 0LL;
      v60[1] = v30;
      v32 = *(_QWORD **)(v31 + 40);
      v33 = *(_QWORD *)(v31 + 48);
      v60[0] = v32;
      v34 = *(__int64 (__fastcall **)())(v33 + 224);
      if ( v34 == IpNlpDereferenceCompartment )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v32 + 72LL * *(unsigned __int16 *)(v32[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v32[8],
              (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
              DelayedWorkQueue,
              v32);
          }
          else
          {
            IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (char *)v32);
          }
        }
        if ( *(int *)(v30 + 32) <= 0 )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 32), 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v30 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v30);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v34)(v60);
      }
    }
    if ( *(_QWORD *)(v4 + 280) )
    {
      NetioNrtDisassociateContext(v4);
    }
    v35 = *(void **)(v4 + 288);
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 'ITcT');
    }
    v36 = *(_QWORD **)(v4 + 24);
    v37 = v36[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v37
                                      + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf((__int64)v36);
    }
    v38 = *(_QWORD *)(v4 + 16);
    if ( !*(_DWORD *)(v38 + 16) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
    {
      v52 = *(_QWORD *)(v38 + 24);
      if ( v52 )
      {
        v53 = *(void (__fastcall **)(__int64))(v52 + 760);
        if ( v53 )
        {
          v53(v38);
        }
        InetDereferenceTransport(*(volatile signed __int32 **)(v38 + 24));
      }
      v36 = *(_QWORD **)(v38 + 48);
      if ( v36 )
      {
        NmrProviderDetachClientComplete(v36);
      }
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v61.Data4 = 0LL;
      *(_QWORD *)&v61.Data1 = v4;
      LODWORD(v54) = 1;
      EtwEx_tidActivityInfo((__int64)v36, &ActivityStop, &v61, v29, v54);
    }
    v39 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v39[176] )
    {
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v39 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v39 + 64), (PVOID)v4);
  }
  while ( a1 );
}
