/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50
 * Callers:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007A380 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     AleNotifyEndpointTeardown @ 0x1C004F614 (AleNotifyEndpointTeardown.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     IppSetMulticastSessionState @ 0x1C007AEEC (IppSetMulticastSessionState.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppRemovePromiscuousReference @ 0x1C0096094 (IppRemovePromiscuousReference.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C0141774 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     IppRemoveAllMulticastReference @ 0x1C017FD3C (IppRemoveAllMulticastReference.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0199360 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 (__fastcall *v3)(PVOID); // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  signed __int32 v7; // ecx
  char v8; // r9
  signed __int32 v9; // edx
  unsigned __int32 v10; // ecx
  char v11; // r9
  signed __int32 v12; // edx
  unsigned __int32 v13; // ecx
  __int64 v14; // rdi
  volatile signed __int32 *v15; // r9
  __int64 v16; // rax
  __int64 (__fastcall *v17)(); // rax
  __int64 v18; // r8
  __int64 (__fastcall *v19)(); // rax
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  void *v21; // rcx
  void *v22; // rcx
  PVOID *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rdi
  __int64 v30; // rax
  __int64 (__fastcall *v31)(); // rax
  _QWORD *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rbx
  char *v35; // rbx
  __int64 (__fastcall *v36)(PVOID); // rax
  void *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  _QWORD *v43; // rdx
  void *v44; // rcx
  __int64 v45; // rcx
  void *v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 (__fastcall *v50)(__int64 *); // rax
  int v51; // ecx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  _QWORD *v57; // rbx
  __int64 v58; // rax
  void (__fastcall *v59)(__int64); // rax
  volatile signed __int32 *v60; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v61; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v62; // [rsp+30h] [rbp-D0h]
  __int64 v63; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v64; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v65[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v66[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v67[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v68; // [rsp+80h] [rbp-80h]
  __int128 v69; // [rsp+90h] [rbp-70h]
  PVOID P[2]; // [rsp+A0h] [rbp-60h]
  __int64 v71[14]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v72[2]; // [rsp+120h] [rbp+20h] BYREF

  do
  {
    v2 = a1 - 88;
    a1 = (_QWORD *)*a1;
    v3 = IpNlpCleanupSessionInfo;
    if ( (*((_DWORD *)v2 + 29) & 0x20000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed", IpNlpCleanupSessionInfo);
      v3 = IpNlpCleanupSessionInfo;
    }
    if ( (*((_DWORD *)v2 + 29) & 1) == 0 )
    {
      v4 = v2[104];
      if ( v4 )
      {
        TcpDereferenceListener(v4);
        v3 = IpNlpCleanupSessionInfo;
      }
    }
    v5 = v2[114];
    if ( !v5 )
      goto LABEL_33;
    v6 = *(_QWORD **)(v5 + 656);
    if ( v6 )
    {
      if ( *v6 )
        EQoSDereferenceQoSFlow(*v6, IpNlpCleanupSessionInfo);
      v51 = *(_DWORD *)(v5 + 648);
      if ( (v51 & 1) != 0 )
      {
        v52 = v6[1];
        if ( v52 )
          EQoSDereferenceQoSProfile(v52, v3);
        v53 = v6[2];
        if ( !v53 )
          goto LABEL_126;
      }
      else
      {
        if ( (v51 & 2) == 0 || (v51 & 0x20) != 0 )
          goto LABEL_126;
        v54 = v6[1];
        if ( v54 )
          EQoSDereferenceQoSProfile(v54, v3);
        v53 = v6[2];
        if ( !v53 )
          goto LABEL_126;
      }
      EQoSDereferenceQoSFlow(v53, v3);
LABEL_126:
      ExFreePoolWithTag(v6, 0x65535145u);
      *(_QWORD *)(v5 + 656) = 0LL;
    }
    WfpStreamEndpointCleanupBegin(v5, v3);
    if ( (*(_DWORD *)(v5 + 52) & 4) != 0 )
      AleNotifyEndpointTeardown((PKSPIN_LOCK)v5);
    if ( (*(_DWORD *)(v5 + 52) & 8) != 0 )
      AleNotifyEndpointTeardown((PKSPIN_LOCK)v5);
    v60 = (volatile signed __int32 *)(v5 + 128);
    while ( 1 )
    {
      v7 = *v60;
      if ( (*v60 & 1) == 0 )
        break;
      if ( v7 == _InterlockedCompareExchange(v60, v7 & 0xFFFFFFFE, v7) )
      {
        if ( (v7 & 0xFFFFFFFE) < 4 )
        {
          (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
          if ( gAleDebugEnabled )
          {
            if ( *(_QWORD *)(v5 + 152) != 0xBADBADFABADBADFAuLL )
              WfpPoolFree(v5 + 152);
          }
        }
        break;
      }
    }
    if ( *(_QWORD *)(v5 + 536) )
    {
      if ( gAleDebugEnabled )
      {
        v55 = *(_QWORD *)(v5 + 152);
        if ( v55 != 0xBADBADFABADBADFAuLL )
          _InterlockedDecrement((volatile signed __int32 *)(v55 + 60));
      }
      v61 = (volatile signed __int32 *)(v5 + 128);
      v8 = *(_BYTE *)(v5 + 132);
      do
      {
        v10 = *v61 & 3 | (4 * ((unsigned __int32)*v61 >> 2) - 4);
        if ( v8 && v10 < 4 )
          v10 |= 2u;
        v9 = *v61;
      }
      while ( v9 != _InterlockedCompareExchange(v61, v10, v9) );
      if ( v10 < 4 && (v10 & 3) != 1 )
      {
        v63 = *(_QWORD *)(v5 + 152);
        (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
        if ( gAleDebugEnabled )
        {
          if ( v63 != 0xBADBADFABADBADFAuLL )
            WfpPoolFree(&v63);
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
        goto LABEL_186;
    }
    if ( (*(_DWORD *)(v5 + 48) & 0x200) == 0 )
    {
LABEL_186:
      if ( gAleDebugEnabled )
      {
        v56 = *(_QWORD *)(v5 + 152);
        if ( v56 != 0xBADBADFABADBADFAuLL )
          _InterlockedDecrement((volatile signed __int32 *)(v56 + 4));
      }
      v62 = (volatile signed __int32 *)(v5 + 128);
      v11 = *(_BYTE *)(v5 + 132);
      do
      {
        v13 = *v62 & 3 | (4 * ((unsigned __int32)*v62 >> 2) - 4);
        if ( v11 && v13 < 4 )
          v13 |= 2u;
        v12 = *v62;
      }
      while ( v12 != _InterlockedCompareExchange(v62, v13, v12) );
      if ( v13 < 4 && ((v13 & 1) == 0 || (v13 & 2) != 0) )
      {
        v64 = *(_QWORD *)(v5 + 152);
        (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
        if ( gAleDebugEnabled )
        {
          if ( v64 != 0xBADBADFABADBADFAuLL )
            WfpPoolFree(&v64);
        }
      }
    }
    else if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&endpointCleanupWorkQueue, v5 + 616);
    }
    else
    {
      WfpAlepEndpointCleanupWorkQueueRoutine(v5 + 616);
    }
    v3 = IpNlpCleanupSessionInfo;
LABEL_33:
    v14 = v2[115];
    if ( v14 )
    {
      v36 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(v2[2] + 48LL) + 264LL);
      if ( v36 == IpNlpCleanupSessionInfo )
      {
        if ( *(_QWORD *)v14 )
          ExFreePoolWithTag(*(PVOID *)v14, 0);
        v37 = *(void **)(v14 + 8);
        if ( v37 )
          IppDereferenceInterface(v37);
        v38 = *(void **)(v14 + 16);
        if ( v38 )
          IppDereferenceInterface(v38);
        v39 = *(_QWORD *)(v14 + 24);
        if ( v39 )
        {
          IppRemovePromiscuousReference(v39, *(unsigned __int8 *)(v14 + 50), 0LL, 0LL);
          IppDereferenceInterface(*(PVOID *)(v14 + 24));
        }
        v40 = *(_QWORD *)(v14 + 32);
        if ( v40 )
        {
          IppRemoveAllMulticastReference(v40, *(unsigned __int8 *)(v14 + 51), 0LL, 0LL);
          IppDereferenceInterface(*(PVOID *)(v14 + 32));
        }
        v41 = *(void **)(v14 + 56);
        if ( v41 )
          ExFreePoolWithTag(v41, 0);
        v42 = *(void **)(v14 + 72);
        if ( v42 )
          ExFreePoolWithTag(v42, 0);
        v43 = *(_QWORD **)(v14 + 88);
        if ( v43 != (_QWORD *)(v14 + 88) )
        {
          do
          {
            v57 = (_QWORD *)*v43;
            IppSetMulticastSessionState((int)v42, (int)v43, 0, 0, 0LL);
            v43 = v57;
          }
          while ( v57 != (_QWORD *)(v14 + 88) );
        }
        ExFreePoolWithTag((PVOID)v14, 0x73735049u);
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 (__fastcall *)(PVOID)))v36)(v2[115], IpNlpCleanupSessionInfo);
      }
    }
    if ( (*((_BYTE *)v2 + 814) & 4) != 0 )
    {
      v47 = v2[3];
      if ( v47 )
      {
        v48 = v2[2];
        memset(v71, 0, 0x68uLL);
        v49 = *(_QWORD *)(v48 + 48);
        v71[0] = v47;
        v71[9] = 0LL;
        LODWORD(v71[2]) = 32;
        v50 = *(__int64 (__fastcall **)(__int64 *))(v49 + 88);
        if ( v50 == IpNlpSetPathInfo )
          IpNlpSetPathInfo(v71);
        else
          v50(v71);
      }
    }
    v15 = (volatile signed __int32 *)v2[3];
    if ( v15 )
    {
      v16 = v2[2];
      v65[1] = 0LL;
      v65[0] = v15;
      v17 = *(__int64 (__fastcall **)())(*(_QWORD *)(v16 + 48) + 72LL);
      if ( v17 == IpNlpLeavePath )
      {
        v3 = (__int64 (__fastcall *)(PVOID))((MEMORY[0xFFFFF78000000008]
                                            / 0x2710uLL
                                            * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64);
        *(_DWORD *)(v65[0] + 84LL) = ((unsigned __int64)v3
                                    + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned __int64)v3) >> 1)) >> 8;
        if ( !*((_DWORD *)v15 + 20) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v15 + 20, 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive((PVOID)v15);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, __int64 (__fastcall *)(PVOID)))v17)(v65, v3);
      }
    }
    v18 = v2[116];
    if ( v18 )
    {
      v19 = *(__int64 (__fastcall **)())(*(_QWORD *)(v2[2] + 48LL) + 128LL);
      if ( v19 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          IppDereferenceLocalAddress(v2[116]);
        }
        else if ( *(_DWORD *)v18 == 1701736521 )
        {
          if ( *(_DWORD *)(v18 + 4) == 2 && (*(_BYTE *)(v18 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 344LL) + 56LL));
          }
          if ( *(int *)(v18 + 4) <= 0 )
LABEL_183:
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v18);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 (__fastcall *)(PVOID)))v19)(v2[116], v3);
      }
    }
    v20 = (void (__fastcall *)(_QWORD, _QWORD))v2[84];
    if ( v20 )
      v20(v2[85], 0LL);
    v21 = (void *)v2[48];
    if ( v21 )
      ExFreePoolWithTag(v21, 0);
    v22 = (void *)v2[83];
    if ( v22 )
      ExFreePoolWithTag(v22, 0);
    v23 = (PVOID *)v2[117];
    if ( v23 )
    {
      if ( (v2[98] & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[117], 0);
        v23 = (PVOID *)v2[117];
      }
      if ( (v2[98] & 4) != 0 )
      {
        ExFreePoolWithTag(v23[1], 0);
        v23 = (PVOID *)v2[117];
      }
      if ( (v2[98] & 2) != 0 )
      {
        ExFreePoolWithTag(v23[2], 0);
        v23 = (PVOID *)v2[117];
      }
      if ( (v2[98] & 8) != 0 )
      {
        ExFreePoolWithTag(v23[3], 0);
        v23 = (PVOID *)v2[117];
      }
      if ( (v2[98] & 0x10) != 0 )
      {
        ExFreePoolWithTag(v23[4], 0);
        v23 = (PVOID *)v2[117];
      }
      if ( (v2[98] & 0x20) != 0 )
        ExFreePoolWithTag(v23[5], 0);
      if ( (v2[98] & 0x40) != 0 )
      {
        v44 = *(void **)(*(_QWORD *)(v2[117] + 48LL) + 32LL);
        if ( v44 )
        {
          ExFreePoolWithTag(v44, 0x57426354u);
          *(_QWORD *)(*(_QWORD *)(v2[117] + 48LL) + 32LL) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v2[117] + 48LL), 0x57426354u);
      }
      v45 = *(_QWORD *)(v2[117] + 56LL);
      if ( v45 )
      {
        v46 = *(void **)(v45 + 32);
        if ( v46 )
        {
          ExFreePoolWithTag(v46, 0x57426354u);
          *(_QWORD *)(*(_QWORD *)(v2[117] + 56LL) + 32LL) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v2[117] + 56LL), 0x57426354u);
      }
      ExFreePoolWithTag((PVOID)v2[117], 0);
      v2[117] = 0LL;
    }
    v24 = (void *)v2[118];
    if ( v24 )
      ExFreePoolWithTag(v24, 0);
    v25 = v2[108];
    if ( v25 )
      ObDereferenceSecurityDescriptor(v25, 1LL);
    ObfDereferenceObject((PVOID)v2[107]);
    v26 = v2[4];
    if ( v26 )
    {
      v67[1] = 0LL;
      v68 = 0LL;
      v69 = 0LL;
      *(_OWORD *)P = 0LL;
      v67[0] = v26;
      NetioNcmTlObjectRequest(v67, 2LL);
      if ( P[0] )
        ExFreePoolWithTag(P[0], 0);
      NetioNcmTlObjectRequest(v67, 4LL);
    }
    if ( v2[141] )
      NetioNrtDisassociateContext(v2);
    v27 = v2[140];
    if ( v27 )
    {
      v28 = v2[2];
      v66[2] = 0LL;
      v66[1] = v27;
      v29 = *(_QWORD **)(v28 + 40);
      v30 = *(_QWORD *)(v28 + 48);
      v66[0] = v29;
      v31 = *(__int64 (__fastcall **)())(v30 + 224);
      if ( v31 == IpNlpDereferenceCompartment )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v29 + 72LL * *(unsigned __int16 *)(v29[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem((PIO_WORKITEM)v29[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v29);
          else
            IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, v29);
        }
        if ( *(int *)(v27 + 32) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 32), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v27 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v27);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v31)(v66);
      }
    }
    v32 = (_QWORD *)v2[2];
    v33 = v32[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v33
                                      + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v33 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf();
    }
    v34 = v2[1];
    if ( !*(_DWORD *)(v34 + 16) )
      goto LABEL_183;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 16), 0xFFFFFFFF) == 1 )
    {
      v58 = *(_QWORD *)(v34 + 24);
      if ( v58 )
      {
        v59 = *(void (__fastcall **)(__int64))(v58 + 760);
        if ( v59 )
          v59(v34);
        InetDereferenceTransport(*(_QWORD *)(v34 + 24));
      }
      v32 = *(_QWORD **)(v34 + 48);
      if ( v32 )
        NmrProviderDetachClientComplete(v32);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v72[1] = 0LL;
      v72[0] = v2;
      EtwEx_tidActivityInfo(v32, &ActivityStop, v72);
    }
    v35 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v35[176] )
      PplpLazyInitializeLookasideList(TcpTcbPool, v35 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v35 + 64), v2);
  }
  while ( a1 );
}
