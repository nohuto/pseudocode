/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C006C040 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C00AAFB0 (TcpCloseEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetReleasePortReservationsByKey @ 0x1C006BC1C (InetReleasePortReservationsByKey.c)
 *     InetCleanupSs @ 0x1C006BD10 (InetCleanupSs.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     CarReleaseCacheAwareReference @ 0x1C006F7E0 (CarReleaseCacheAwareReference.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00ADF3C (TcpCheckAndDeplumbWakePattern.c)
 *     DereferenceAssignmentArray @ 0x1C00B4F60 (DereferenceAssignmentArray.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C012A7BC (CleanupAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  unsigned int *v4; // rax
  PVOID v5; // rbx
  unsigned int v6; // edi
  __int64 CompartmentUnderLock; // rdi
  PERESOURCE *v8; // rax
  char v9; // r12
  __int64 v10; // r15
  _QWORD *v11; // rdi
  __int16 v12; // bx
  struct _ERESOURCE *v13; // r13
  unsigned __int64 v14; // r14
  __int64 v15; // r13
  __int64 v16; // rbx
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rdi
  __int64 *v20; // rcx
  __int64 v21; // rax
  char v22; // dl
  struct _ERESOURCE *v23; // r15
  _WORD *i; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 result; // rax
  _QWORD *v29; // rbx
  _QWORD *v30; // rbx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int *v35; // rax
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v37)(_QWORD, _QWORD); // rax
  __int64 v38; // rsi
  _QWORD *v39; // rdi
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rdx
  void *v44; // rcx
  __int64 v45; // rdx
  void *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rdi
  unsigned __int64 v50; // rdx
  char *v51; // rdi
  unsigned __int64 v52; // rdx
  _RTL_BITMAP *v53; // rcx
  int v54; // edx
  int v55; // ecx
  int v56; // ecx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  void (__fastcall *v60)(__int64); // rax
  char v61; // [rsp+28h] [rbp-49h]
  KIRQL v62[4]; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v63; // [rsp+4Ch] [rbp-25h] BYREF
  PERESOURCE Resource; // [rsp+50h] [rbp-21h]
  _QWORD *v65; // [rsp+58h] [rbp-19h]
  _QWORD *v66; // [rsp+60h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-9h] BYREF
  __int128 v68; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v69[2]; // [rsp+90h] [rbp+1Fh] BYREF

  do
  {
    v65 = a1;
    v2 = a1 - 17;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v66 = a1;
    if ( (*((_DWORD *)v2 + 3) & 3) != 1 )
      goto LABEL_34;
    v4 = (unsigned int *)v2[10];
    v5 = TcpCompartmentSet;
    v62[0] = 0;
    v63 = 0;
    v6 = *v4;
    if ( *v4 == 1 )
    {
      CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v63, v62);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v5, v6, 0LL);
      RtlReleaseScalableReadLock((__int64)v5, v63, v62[0]);
    }
    v8 = *(PERESOURCE **)(CompartmentUnderLock + 32);
    v9 = 0;
    v10 = v2[11];
    v11 = v2 + 14;
    v12 = *((_WORD *)v2 + 53);
    Resource = *v8;
    v13 = Resource;
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v13, 1u);
    v14 = (unsigned __int16)__ROR2__(v12, 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v15 = *((_QWORD *)&v13[2].OwnerTable + (v14 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    while ( *(_DWORD *)(v15 + 8) )
      ;
    v16 = *(_QWORD *)(v15 + 24) + 32LL * (unsigned __int8)v14;
    v17 = (__int64 *)(v16 + 16);
    v18 = *(_QWORD *)(v16 + 16);
    if ( v18 )
    {
      while ( 1 )
      {
        v19 = v17;
        v17 = (__int64 *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL) == v2 + 14 )
          break;
        v18 = *v17;
        if ( !*v17 )
        {
          v11 = v2 + 14;
          goto LABEL_83;
        }
      }
      if ( (*(_DWORD *)v16 & 2) != 0 )
      {
        v52 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( *(_BYTE *)((v18 & 0xFFFFFFFFFFFFFFFCuLL) + 52) )
        {
          *(_BYTE *)(v52 + 52) = 0;
          RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v16 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v52 + 24),
            0LL);
          v18 = *v19;
        }
      }
      v20 = (__int64 *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
      v21 = *v20;
      *v19 = *v20;
      if ( v21 && (v21 & 3) == 0 )
        *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v19;
      if ( v10 && (*(_DWORD *)v16 & 1) != 0 )
      {
        v53 = *(_RTL_BITMAP **)(v10 + 40);
        if ( v53 )
          RtlClearBit(v53, v14);
        v22 = 1;
      }
      else
      {
        v22 = 0;
      }
      v23 = Resource;
      for ( i = Resource[1].SharedWaiters; ; i = *(_WORD **)i )
      {
        if ( !i )
          goto LABEL_17;
        if ( (unsigned __int16)v14 <= i[4] )
          break;
        if ( (unsigned __int16)v14 <= i[5] )
          goto LABEL_18;
      }
      if ( (unsigned __int16)v14 < i[4] )
LABEL_17:
        i = 0LL;
LABEL_18:
      v25 = *(_QWORD *)(v16 + 16);
      v26 = v25;
      if ( !v25 )
      {
LABEL_19:
        if ( v22 )
        {
          *(_DWORD *)v16 &= ~1u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2], v14);
        }
        if ( (*(_DWORD *)v16 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v16);
        if ( PortTrackerEnabled )
        {
          if ( *(_DWORD *)v16 >= 0x20u )
          {
            v11 = v2 + 14;
            if ( *(_QWORD *)(v16 + 8) )
              v9 = 1;
            else
              *(_QWORD *)(v16 + 8) = v2[15];
LABEL_26:
            if ( (*(_WORD *)(v15 + 16))-- == 1 )
              DereferenceAssignmentArray(v15);
            goto LABEL_28;
          }
          v9 = 1;
        }
        v11 = v2 + 14;
        goto LABEL_26;
      }
      while ( (v26 & 3) == 0 )
      {
        v26 = *(_QWORD *)(v26 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v26 )
          goto LABEL_19;
      }
      if ( PortTrackerEnabled )
      {
        if ( *(_DWORD *)v16 >= 0x20u )
        {
          v54 = 0;
          do
          {
            v55 = v54 + 1;
            if ( (v25 & 3) == 0 )
              v55 = v54;
            v54 = v55;
            v25 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v25 );
          v11 = v2 + 14;
          if ( v55 )
            v9 = 1;
          else
            *(_QWORD *)(v16 + 8) = v2[15];
          goto LABEL_28;
        }
        v9 = 1;
      }
      v11 = v2 + 14;
    }
    else
    {
LABEL_83:
      v23 = Resource;
    }
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseResourceLite(v23);
    KeLeaveCriticalRegion();
    if ( v9 )
      PtClientReleasePortRange(v11[1]);
    v11[1] = 0LL;
    if ( dword_1C02117B4 )
    {
      v68 = 0LL;
      if ( (byte_1C0219086 & 8) != 0 )
      {
        v61 = __ROR2__(*((_WORD *)v2 + 53), 8);
        v68 = (unsigned __int64)v2;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)&v68,
          (_DWORD)v2,
          v61,
          0,
          0);
      }
    }
    v3 = v65;
    a1 = v66;
LABEL_34:
    if ( !*((_DWORD *)v2 + 2) )
      goto LABEL_130;
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( !KeGetCurrentIrql() )
      {
        *v3 = 0LL;
        while ( 1 )
        {
          v29 = v3;
          v3 = (_QWORD *)*v3;
          v30 = v29 - 17;
          v31 = *((_DWORD *)v30 + 3);
          if ( (v31 & 0x40) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
            v31 = *((_DWORD *)v30 + 3);
          }
          if ( (v31 & 3) == 1 )
          {
            _InterlockedDecrement(&TcpBoundEndpointCount);
            v32 = v30[11];
            if ( v32 )
              TcpCheckAndDeplumbWakePattern(v30[3], v30[12], v32, *((unsigned __int16 *)v30 + 53), (__int64)(v30 + 20));
          }
          v33 = v30[11];
          if ( v33 )
            InetDereferenceLocalAddressAf(v30[12], v33);
          v34 = v30[12];
          if ( v34 != v30[3] )
            InetDereferenceAf(v34);
          v35 = (unsigned int *)v30[10];
          if ( v35 )
          {
            CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v35);
            InetReleasePortReservationsByKey(*CompartmentContext, v30);
          }
          v37 = (void (__fastcall *)(_QWORD, _QWORD))v30[18];
          if ( v37 )
            v37(v30[19], 0LL);
          v38 = v30[9];
          if ( v38 )
          {
            v39 = *(_QWORD **)(v38 + 656);
            if ( v39 )
            {
              if ( *v39 )
                EQoSDereferenceQoSFlow(*v39);
              v56 = *(_DWORD *)(v38 + 648);
              if ( (v56 & 1) != 0 || (v56 & 2) != 0 && (v56 & 0x20) == 0 )
              {
                v57 = v39[1];
                if ( v57 )
                  EQoSDereferenceQoSProfile(v57);
                v58 = v39[2];
                if ( v58 )
                  EQoSDereferenceQoSFlow(v58);
              }
              ExFreePoolWithTag(v39, 0x65535145u);
              *(_QWORD *)(v38 + 656) = 0LL;
            }
            WfpStreamEndpointCleanupBegin(v38);
            WfpAleEndpointTeardownHandler((_DWORD *)v38);
          }
          InetCleanupSs(v30 + 25, v30[3]);
          v40 = v30[6];
          if ( v40 )
            ObDereferenceSecurityDescriptor(v40, 1LL);
          v41 = (void *)v30[5];
          if ( v41 )
            ObfDereferenceObject(v41);
          ObfDereferenceObject((PVOID)v30[4]);
          v42 = v30[10];
          if ( v42 )
            InetDereferenceCompartmentAf(v30[3], v42);
          v43 = v30 + 35;
          if ( v30[35] )
            NetioNrtDisassociateContext(v30);
          v44 = (void *)v30[36];
          if ( v44 )
            ExFreePoolWithTag(v44, 0x49546354u);
          if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v30[3] + 16LL), v43) )
            InetCleanupAf(v48, v45, v47, v48);
          v49 = v30[2];
          if ( !*(_DWORD *)(v49 + 16) )
            break;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v49 + 16), 0xFFFFFFFF) == 1 )
          {
            v59 = *(_QWORD *)(v49 + 24);
            if ( v59 )
            {
              v60 = *(void (__fastcall **)(__int64))(v59 + 760);
              if ( v60 )
              {
                v60(v49);
                v59 = *(_QWORD *)(v49 + 24);
              }
              InetDereferenceTransport(v59);
            }
            v46 = *(void **)(v49 + 48);
            if ( v46 )
              NmrProviderDetachClientComplete(v46);
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v69[1] = 0LL;
            v69[0] = v30;
            EtwEx_tidActivityInfo(v46, &ActivityStop, v69);
          }
          v50 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v51 = (char *)TcpEndpointPool + v50 + 64;
          if ( !v51[112] )
            PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)TcpEndpointPool + v50 + 64);
          ++*((_DWORD *)v51 + 7);
          if ( ExQueryDepthSList((PSLIST_HEADER)v51) >= *((_WORD *)v51 + 8) )
          {
            ++*((_DWORD *)v51 + 8);
            result = (*((__int64 (__fastcall **)(_QWORD *, char *))v51 + 7))(v30, v51);
          }
          else
          {
            result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v51, (PSLIST_ENTRY)v30);
          }
          if ( !v3 )
            goto LABEL_75;
        }
LABEL_130:
        KeBugCheck(0x1Cu);
      }
      result = NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
    }
LABEL_75:
    ;
  }
  while ( a1 );
  return result;
}
