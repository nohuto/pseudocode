/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine
 * Callers:
 *     TcpCleanupTcb
 *     TcpCloseTcb
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpPeriodicTimeoutHandler
 *     TcpProcessExpiredTcbTimers
 *     TcpReceive
 *     TcpShutdownTcb
 *     TcpTcbReceive
 *     TcpTcbSendDatagramsComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleNotifyEndpointTeardown
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EtwEx_tidActivityInfo
 *     InetCleanupAf
 *     InetDereferenceTransport
 *     IpNlpSetPathInfo
 *     IppCleanupNeighbor
 *     IppCleanupPathPrimitive
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     IppSetMulticastSessionState
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplpLazyInitializeLookasideList
 *     TcpDereferenceListener
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpPoolFree
 */

void __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(PVOID); // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 *v6; // rdi
  signed __int32 v7; // ecx
  char v8; // r9
  signed __int32 v9; // edx
  unsigned __int32 v10; // ecx
  char v11; // r9
  signed __int32 v12; // edx
  unsigned __int32 v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 (__fastcall *v17)(); // rax
  __int64 v18; // r8
  void (__fastcall *v19)(_DWORD *); // rax
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  void *v21; // rcx
  void *v22; // rcx
  PVOID *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  _QWORD *v30; // rdi
  __int64 v31; // rax
  __int64 (__fastcall *v32)(); // rax
  _QWORD *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rbx
  char *v36; // rbx
  __int64 (__fastcall *v37)(PVOID); // rax
  void *v38; // rcx
  void *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  _QWORD *v44; // rdx
  void *v45; // rcx
  __int64 v46; // rcx
  void *v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 (__fastcall *v51)(__int64); // rax
  int v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  _QWORD *v58; // rbx
  __int64 v59; // rax
  void (__fastcall *v60)(__int64); // rax
  void *Src; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v62; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v63; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v64; // [rsp+30h] [rbp-D0h]
  void *v65; // [rsp+38h] [rbp-C8h] BYREF
  void *v66; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v67[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v68[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v69[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v70; // [rsp+80h] [rbp-80h]
  __int128 v71; // [rsp+90h] [rbp-70h]
  PVOID P[2]; // [rsp+A0h] [rbp-60h]
  _QWORD v73[14]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v74; // [rsp+120h] [rbp+20h] BYREF

  do
  {
    v2 = (__int64)(a1 - 88);
    a1 = (_QWORD *)*a1;
    v3 = IpNlpCleanupSessionInfo;
    if ( (*(_DWORD *)(v2 + 116) & 0x20000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCB was cleaned up without being closed");
      v3 = IpNlpCleanupSessionInfo;
    }
    if ( (*(_DWORD *)(v2 + 116) & 1) == 0 )
    {
      v4 = *(_QWORD *)(v2 + 832);
      if ( v4 )
      {
        TcpDereferenceListener(v4);
        v3 = IpNlpCleanupSessionInfo;
      }
    }
    v5 = *(_QWORD *)(v2 + 912);
    if ( !v5 )
    {
      goto LABEL_33;
    }
    v6 = *(__int64 **)(v5 + 656);
    if ( v6 )
    {
      if ( *v6 )
      {
        EQoSDereferenceQoSFlow(*v6, (__int64)IpNlpCleanupSessionInfo);
      }
      v52 = *(_DWORD *)(v5 + 648);
      if ( (v52 & 1) != 0 )
      {
        v53 = v6[1];
        if ( v53 )
        {
          EQoSDereferenceQoSProfile(v53, (__int64)v3);
        }
        v54 = v6[2];
        if ( !v54 )
        {
          goto LABEL_126;
        }
      }
      else
      {
        if ( (v52 & 2) == 0 || (v52 & 0x20) != 0 )
        {
          goto LABEL_126;
        }
        v55 = v6[1];
        if ( v55 )
        {
          EQoSDereferenceQoSProfile(v55, (__int64)v3);
        }
        v54 = v6[2];
        if ( !v54 )
        {
          goto LABEL_126;
        }
      }
      EQoSDereferenceQoSFlow(v54, (__int64)v3);
LABEL_126:
      ExFreePoolWithTag(v6, 'eSQE');
      *(_QWORD *)(v5 + 656) = 0LL;
    }
    WfpStreamEndpointCleanupBegin(v5);
    if ( (*(_DWORD *)(v5 + 52) & 4) != 0 )
    {
      AleNotifyEndpointTeardown((_DWORD *)v5, 2);
    }
    if ( (*(_DWORD *)(v5 + 52) & 8) != 0 )
    {
      AleNotifyEndpointTeardown((_DWORD *)v5, 23);
    }
    v62 = (volatile signed __int32 *)(v5 + 128);
    while ( 1 )
    {
      v7 = *v62;
      if ( (*v62 & 1) == 0 )
      {
        break;
      }
      if ( v7 == _InterlockedCompareExchange(v62, v7 & 0xFFFFFFFE, v7) )
      {
        if ( (v7 & 0xFFFFFFFE) < 4 )
        {
          (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
          if ( gAleDebugEnabled )
          {
            if ( *(_QWORD *)(v5 + 152) != 0xBADBADFABADBADFAuLL )
            {
              WfpPoolFree((void **)(v5 + 152));
            }
          }
        }
        break;
      }
    }
    if ( *(_QWORD *)(v5 + 536) )
    {
      if ( gAleDebugEnabled )
      {
        v56 = *(_QWORD *)(v5 + 152);
        if ( v56 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v56 + 60));
        }
      }
      v63 = (volatile signed __int32 *)(v5 + 128);
      v8 = *(_BYTE *)(v5 + 132);
      do
      {
        v10 = *v63 & 3 | (4 * ((unsigned __int32)*v63 >> 2) - 4);
        if ( v8 && v10 < 4 )
        {
          v10 |= 2u;
        }
        v9 = *v63;
      }
      while ( v9 != _InterlockedCompareExchange(v63, v10, v9) );
      if ( v10 < 4 && (v10 & 3) != 1 )
      {
        v65 = *(void **)(v5 + 152);
        (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
        if ( gAleDebugEnabled )
        {
          if ( v65 != (void *)0xBADBADFABADBADFALL )
          {
            WfpPoolFree(&v65);
          }
        }
      }
    }
    if ( *(_DWORD *)(v5 + 40) == 6 )
    {
      if ( (*(_DWORD *)(v5 + 48) & 0x410) == 0x400 )
      {
        KfdAleNotifyFlowDeletion(v5 + 72);
        FwppStreamDeleteDpcQueue(v5 + 72);
      }
      if ( *(_DWORD *)(v5 + 40) == 6 && (*(_DWORD *)(v5 + 48) & 0x10) == 0 )
      {
        goto LABEL_186;
      }
    }
    if ( (*(_DWORD *)(v5 + 48) & 0x200) == 0 )
    {
LABEL_186:
      if ( gAleDebugEnabled )
      {
        v57 = *(_QWORD *)(v5 + 152);
        if ( v57 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v57 + 4));
        }
      }
      v64 = (volatile signed __int32 *)(v5 + 128);
      v11 = *(_BYTE *)(v5 + 132);
      do
      {
        v13 = *v64 & 3 | (4 * ((unsigned __int32)*v64 >> 2) - 4);
        if ( v11 && v13 < 4 )
        {
          v13 |= 2u;
        }
        v12 = *v64;
      }
      while ( v12 != _InterlockedCompareExchange(v64, v13, v12) );
      if ( v13 < 4 && ((v13 & 1) == 0 || (v13 & 2) != 0) )
      {
        v66 = *(void **)(v5 + 152);
        (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
        if ( gAleDebugEnabled )
        {
          if ( v66 != (void *)0xBADBADFABADBADFALL )
          {
            WfpPoolFree(&v66);
          }
        }
      }
    }
    else if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, v5 + 616);
    }
    else
    {
      WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(v5 + 616));
    }
    v3 = IpNlpCleanupSessionInfo;
LABEL_33:
    v14 = *(_QWORD *)(v2 + 920);
    if ( v14 )
    {
      v37 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 48LL) + 264LL);
      if ( v37 == IpNlpCleanupSessionInfo )
      {
        if ( *(_QWORD *)v14 )
        {
          ExFreePoolWithTag(*(PVOID *)v14, 0);
        }
        v38 = *(void **)(v14 + 8);
        if ( v38 )
        {
          IppDereferenceInterface(v38);
        }
        v39 = *(void **)(v14 + 16);
        if ( v39 )
        {
          IppDereferenceInterface(v39);
        }
        v40 = *(_QWORD *)(v14 + 24);
        if ( v40 )
        {
          IppRemovePromiscuousReference(v40, *(unsigned __int8 *)(v14 + 50), 0LL, 0LL);
          IppDereferenceInterface(*(PVOID *)(v14 + 24));
        }
        v41 = *(_QWORD *)(v14 + 32);
        if ( v41 )
        {
          IppRemoveAllMulticastReference(v41, *(unsigned __int8 *)(v14 + 51), 0LL, 0LL);
          IppDereferenceInterface(*(PVOID *)(v14 + 32));
        }
        v42 = *(void **)(v14 + 56);
        if ( v42 )
        {
          ExFreePoolWithTag(v42, 0);
        }
        v43 = *(void **)(v14 + 72);
        if ( v43 )
        {
          ExFreePoolWithTag(v43, 0);
        }
        v44 = *(_QWORD **)(v14 + 88);
        if ( v44 != (_QWORD *)(v14 + 88) )
        {
          do
          {
            v58 = (_QWORD *)*v44;
            IppSetMulticastSessionState((__int64)v43, (__int64)v44, 0, 0, 0LL);
            v44 = v58;
          }
          while ( v58 != (_QWORD *)(v14 + 88) );
        }
        ExFreePoolWithTag((PVOID)v14, 'ssPI');
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 (__fastcall *)(PVOID)))v37)(
          *(_QWORD *)(v2 + 920),
          IpNlpCleanupSessionInfo);
      }
    }
    if ( (*(_BYTE *)(v2 + 814) & 4) != 0 )
    {
      v48 = *(_QWORD *)(v2 + 24);
      if ( v48 )
      {
        v49 = *(_QWORD *)(v2 + 16);
        memset(v73, 0, 0x68uLL);
        v50 = *(_QWORD *)(v49 + 48);
        v73[0] = v48;
        v73[9] = 0LL;
        LODWORD(v73[2]) = 32;
        v51 = *(__int64 (__fastcall **)(__int64))(v50 + 88);
        if ( v51 == IpNlpSetPathInfo )
        {
          IpNlpSetPathInfo((__int64)v73);
        }
        else
        {
          v51((__int64)v73);
        }
      }
    }
    v15 = *(_QWORD *)(v2 + 24);
    if ( v15 )
    {
      v16 = *(_QWORD *)(v2 + 16);
      v67[1] = 0LL;
      v67[0] = v15;
      v17 = *(__int64 (__fastcall **)())(*(_QWORD *)(v16 + 48) + 72LL);
      if ( v17 == IpNlpLeavePath )
      {
        v3 = (__int64 (__fastcall *)(PVOID))((*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                            / 0x2710uLL
                                            * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64);
        *(_DWORD *)(v67[0] + 84LL) = ((unsigned __int64)v3
                                    + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                                      - (unsigned __int64)v3) >> 1)) >> 8;
        if ( !*(_DWORD *)(v15 + 80) )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF) == 1 )
        {
          IppCleanupPathPrimitive((unsigned int *)v15);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, __int64 (__fastcall *)(PVOID)))v17)(v67, v3);
      }
    }
    v18 = *(_QWORD *)(v2 + 928);
    if ( v18 )
    {
      v19 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 48LL) + 128LL);
      if ( v19 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          IppDereferenceLocalAddress(*(_QWORD *)(v2 + 928));
        }
        else if ( *(_DWORD *)v18 == 1701736521 )
        {
          if ( *(_DWORD *)(v18 + 4) == 2 && (*(_BYTE *)(v18 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 344LL) + 56LL));
          }
          if ( *(int *)(v18 + 4) <= 0 )
          {
LABEL_183:
            KeBugCheck(0x1Cu);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFFF) == 1 )
          {
            IppCleanupNeighbor((_QWORD *)v18);
          }
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 (__fastcall *)(PVOID)))v19)(*(_QWORD *)(v2 + 928), v3);
      }
    }
    v20 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 672);
    if ( v20 )
    {
      v20(*(_QWORD *)(v2 + 680), 0LL);
    }
    v21 = *(void **)(v2 + 384);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
    v22 = *(void **)(v2 + 664);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    v23 = *(PVOID **)(v2 + 936);
    if ( v23 )
    {
      if ( (*(_BYTE *)(v2 + 784) & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(**(PVOID **)(v2 + 936), 0);
        v23 = *(PVOID **)(v2 + 936);
      }
      if ( (*(_BYTE *)(v2 + 784) & 4) != 0 )
      {
        ExFreePoolWithTag(v23[1], 0);
        v23 = *(PVOID **)(v2 + 936);
      }
      if ( (*(_BYTE *)(v2 + 784) & 2) != 0 )
      {
        ExFreePoolWithTag(v23[2], 0);
        v23 = *(PVOID **)(v2 + 936);
      }
      if ( (*(_BYTE *)(v2 + 784) & 8) != 0 )
      {
        ExFreePoolWithTag(v23[3], 0);
        v23 = *(PVOID **)(v2 + 936);
      }
      if ( (*(_BYTE *)(v2 + 784) & 0x10) != 0 )
      {
        ExFreePoolWithTag(v23[4], 0);
        v23 = *(PVOID **)(v2 + 936);
      }
      if ( (*(_BYTE *)(v2 + 784) & 0x20) != 0 )
      {
        ExFreePoolWithTag(v23[5], 0);
      }
      if ( (*(_BYTE *)(v2 + 784) & 0x40) != 0 )
      {
        v45 = *(void **)(*(_QWORD *)(*(_QWORD *)(v2 + 936) + 48LL) + 32LL);
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 'WBcT');
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 936) + 48LL) + 32LL) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v2 + 936) + 48LL), 'WBcT');
      }
      v46 = *(_QWORD *)(*(_QWORD *)(v2 + 936) + 56LL);
      if ( v46 )
      {
        v47 = *(void **)(v46 + 32);
        if ( v47 )
        {
          ExFreePoolWithTag(v47, 'WBcT');
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 936) + 56LL) + 32LL) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v2 + 936) + 56LL), 'WBcT');
      }
      ExFreePoolWithTag(*(PVOID *)(v2 + 936), 0);
      *(_QWORD *)(v2 + 936) = 0LL;
    }
    v24 = *(void **)(v2 + 944);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
    }
    v25 = *(_QWORD *)(v2 + 864);
    if ( v25 )
    {
      ObDereferenceSecurityDescriptor(v25, 1LL);
    }
    ObfDereferenceObject(*(PVOID *)(v2 + 856));
    v27 = *(_QWORD *)(v2 + 32);
    if ( v27 )
    {
      v69[1] = 0LL;
      v70 = 0LL;
      v71 = 0LL;
      *(_OWORD *)P = 0LL;
      v69[0] = v27;
      NetioNcmTlObjectRequest((__int64)v69, 2LL);
      if ( P[0] )
      {
        ExFreePoolWithTag(P[0], 0);
      }
      NetioNcmTlObjectRequest((__int64)v69, 4LL);
    }
    if ( *(_QWORD *)(v2 + 1128) )
    {
      NetioNrtDisassociateContext(v2);
    }
    v28 = *(_QWORD *)(v2 + 1120);
    if ( v28 )
    {
      v29 = *(_QWORD *)(v2 + 16);
      v68[2] = 0LL;
      v68[1] = v28;
      v30 = *(_QWORD **)(v29 + 40);
      v31 = *(_QWORD *)(v29 + 48);
      v68[0] = v30;
      v32 = *(__int64 (__fastcall **)())(v31 + 224);
      if ( v32 == IpNlpDereferenceCompartment )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v30 + 72LL * *(unsigned __int16 *)(v30[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v30[8],
              (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
              DelayedWorkQueue,
              v30);
          }
          else
          {
            IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (char *)v30);
          }
        }
        if ( *(int *)(v28 + 32) <= 0 )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 32), 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v28 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v28);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v32)(v68);
      }
    }
    v33 = *(_QWORD **)(v2 + 16);
    v34 = v33[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34
                                      + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf((__int64)v33);
    }
    v35 = *(_QWORD *)(v2 + 8);
    if ( !*(_DWORD *)(v35 + 16) )
    {
      goto LABEL_183;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 16), 0xFFFFFFFF) == 1 )
    {
      v59 = *(_QWORD *)(v35 + 24);
      if ( v59 )
      {
        v60 = *(void (__fastcall **)(__int64))(v59 + 760);
        if ( v60 )
        {
          v60(v35);
        }
        InetDereferenceTransport(*(volatile signed __int32 **)(v35 + 24));
      }
      v33 = *(_QWORD **)(v35 + 48);
      if ( v33 )
      {
        NmrProviderDetachClientComplete(v33);
      }
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v74.Data4 = 0LL;
      *(_QWORD *)&v74.Data1 = v2;
      LODWORD(Src) = 6;
      EtwEx_tidActivityInfo((__int64)v33, &ActivityStop, &v74, v26, (__int64)Src);
    }
    v36 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v36[176] )
    {
      PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v36 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64), (PVOID)v2);
  }
  while ( a1 );
}
