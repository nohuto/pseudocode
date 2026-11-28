/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90
 * Callers:
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0071250 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007B8A0 (TcpTcbSendDatagramsComplete.c)
 *     TcpEnumerateConnections @ 0x1C009DFBC (TcpEnumerateConnections.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0065F80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppRemovePromiscuousReference @ 0x1C00AB310 (IppRemovePromiscuousReference.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     IppSetMulticastSessionState @ 0x1C00AEF80 (IppSetMulticastSessionState.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     IppRemoveAllMulticastReference @ 0x1C0171674 (IppRemoveAllMulticastReference.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018B290 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 (__fastcall *v3)(PVOID); // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  int v7; // eax
  signed __int32 v8; // ecx
  char v9; // r9
  signed __int32 v10; // edx
  unsigned __int32 v11; // ecx
  char v12; // r9
  signed __int32 v13; // edx
  unsigned __int32 v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 (__fastcall *v18)(); // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(unsigned int *); // rax
  int v22; // eax
  void (__fastcall *v23)(_QWORD, _QWORD); // rax
  void *v24; // rcx
  void *v25; // rcx
  PVOID *v26; // rcx
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  _QWORD *v33; // rdi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(); // rax
  _QWORD *v36; // rcx
  __int64 v37; // r8
  signed __int64 v38; // rdx
  __int64 v39; // rbx
  unsigned __int64 v40; // rdx
  char *v41; // rbx
  PSLIST_ENTRY result; // rax
  __int64 (__fastcall *v43)(PVOID); // rax
  void *v44; // rcx
  void *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  _QWORD *v50; // rdx
  __int16 v51; // ax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rax
  void (__fastcall *v59)(_QWORD *); // rax
  int v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  _QWORD *v66; // rbx
  __int64 v67; // rcx
  void (__fastcall *v68)(__int64); // rax
  volatile signed __int32 *v69; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v70; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v71; // [rsp+30h] [rbp-D0h]
  void *v72; // [rsp+38h] [rbp-C8h] BYREF
  void *v73; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v74[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v75[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v76[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v77; // [rsp+80h] [rbp-80h]
  __int128 v78; // [rsp+90h] [rbp-70h]
  PVOID P[2]; // [rsp+A0h] [rbp-60h]
  _QWORD v80[14]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v81[2]; // [rsp+120h] [rbp+20h] BYREF

  do
  {
    v2 = a1 - 75;
    a1 = (_QWORD *)*a1;
    v3 = IpNlpCleanupSessionInfo;
    if ( (*((_DWORD *)v2 + 29) & 0x20000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("TCB was cleaned up without being closed");
      v3 = IpNlpCleanupSessionInfo;
    }
    if ( (*((_DWORD *)v2 + 29) & 1) == 0 )
    {
      v4 = v2[91];
      if ( v4 )
      {
        TcpDereferenceListener(v4);
        v3 = IpNlpCleanupSessionInfo;
      }
    }
    v5 = v2[101];
    if ( !v5 )
      goto LABEL_32;
    v6 = *(_QWORD **)(v5 + 656);
    if ( v6 )
    {
      if ( *v6 )
        EQoSDereferenceQoSFlow(*v6);
      v60 = *(_DWORD *)(v5 + 648);
      if ( (v60 & 1) != 0 )
      {
        v61 = v6[1];
        if ( v61 )
          EQoSDereferenceQoSProfile(v61);
        v62 = v6[2];
        if ( !v62 )
          goto LABEL_134;
      }
      else
      {
        if ( (v60 & 2) == 0 || (v60 & 0x20) != 0 )
          goto LABEL_134;
        v63 = v6[1];
        if ( v63 )
          EQoSDereferenceQoSProfile(v63);
        v62 = v6[2];
        if ( !v62 )
          goto LABEL_134;
      }
      EQoSDereferenceQoSFlow(v62);
LABEL_134:
      ExFreePoolWithTag(v6, 0x65535145u);
      *(_QWORD *)(v5 + 656) = 0LL;
    }
    WfpStreamEndpointCleanupBegin(v5);
    v7 = *(_DWORD *)(v5 + 52);
    if ( (v7 & 4) != 0 )
    {
      AleNotifyEndpointTeardown((_DWORD *)v5, 2u);
      v7 = *(_DWORD *)(v5 + 52);
    }
    if ( (v7 & 8) != 0 )
      AleNotifyEndpointTeardown((_DWORD *)v5, 0x17u);
    v69 = (volatile signed __int32 *)(v5 + 128);
    while ( 1 )
    {
      v8 = *v69;
      if ( (*v69 & 1) == 0 )
        break;
      if ( v8 == _InterlockedCompareExchange(v69, v8 & 0xFFFFFFFE, v8) )
      {
        if ( (v8 & 0xFFFFFFFE) < 4 )
        {
          (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
          if ( gAleDebugEnabled )
          {
            if ( *(_QWORD *)(v5 + 152) != 0xBADBADFABADBADFAuLL )
              WfpPoolFree((void **)(v5 + 152));
          }
        }
        break;
      }
    }
    if ( *(_QWORD *)(v5 + 536) )
    {
      if ( gAleDebugEnabled )
      {
        v64 = *(_QWORD *)(v5 + 152);
        if ( v64 != 0xBADBADFABADBADFAuLL )
          _InterlockedDecrement((volatile signed __int32 *)(v64 + 60));
      }
      v70 = (volatile signed __int32 *)(v5 + 128);
      v9 = *(_BYTE *)(v5 + 132);
      do
      {
        v11 = *v70 & 3 | (4 * ((unsigned __int32)*v70 >> 2) - 4);
        if ( v9 && v11 < 4 )
          v11 |= 2u;
        v10 = *v70;
      }
      while ( v10 != _InterlockedCompareExchange(v70, v11, v10) );
      if ( v11 < 4 && (v11 & 3) != 1 )
      {
        v72 = *(void **)(v5 + 152);
        (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
        if ( gAleDebugEnabled )
        {
          if ( v72 != (void *)0xBADBADFABADBADFALL )
            WfpPoolFree(&v72);
        }
      }
    }
    if ( (*(_DWORD *)(v5 + 40) != 6
       || (*(_DWORD *)(v5 + 48) & 0x410) == 0x400
       && (KfdAleNotifyFlowDeletion(v5 + 72), FwppStreamDeleteDpcQueue(v5 + 72), *(_DWORD *)(v5 + 40) != 6)
       || (*(_DWORD *)(v5 + 48) & 0x10) != 0)
      && (*(_DWORD *)(v5 + 48) & 0x200) != 0 )
    {
      if ( KeGetCurrentIrql() )
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v5 + 616);
      else
        WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(v5 + 616));
    }
    else
    {
      if ( gAleDebugEnabled )
      {
        v65 = *(_QWORD *)(v5 + 152);
        if ( v65 != 0xBADBADFABADBADFAuLL )
          _InterlockedDecrement((volatile signed __int32 *)(v65 + 4));
      }
      v71 = (volatile signed __int32 *)(v5 + 128);
      v12 = *(_BYTE *)(v5 + 132);
      do
      {
        v14 = *v71 & 3 | (4 * ((unsigned __int32)*v71 >> 2) - 4);
        if ( v12 && v14 < 4 )
          v14 |= 2u;
        v13 = *v71;
      }
      while ( v13 != _InterlockedCompareExchange(v71, v14, v13) );
      if ( v14 < 4 && ((v14 & 1) == 0 || (v14 & 2) != 0) )
      {
        v73 = *(void **)(v5 + 152);
        (*(void (__fastcall **)(_QWORD))(v5 + 144))(*(_QWORD *)(v5 + 136));
        if ( gAleDebugEnabled )
        {
          if ( v73 != (void *)0xBADBADFABADBADFALL )
            WfpPoolFree(&v73);
        }
      }
    }
    v3 = IpNlpCleanupSessionInfo;
LABEL_32:
    v15 = v2[102];
    if ( v15 )
    {
      v43 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(v2[2] + 48LL) + 264LL);
      if ( v43 == IpNlpCleanupSessionInfo )
      {
        if ( *(_QWORD *)v15 )
          ExFreePoolWithTag(*(PVOID *)v15, 0);
        v44 = *(void **)(v15 + 8);
        if ( v44 )
          IppDereferenceInterface(v44);
        v45 = *(void **)(v15 + 16);
        if ( v45 )
          IppDereferenceInterface(v45);
        v46 = *(_QWORD *)(v15 + 24);
        if ( v46 )
        {
          IppRemovePromiscuousReference(v46, *(unsigned __int8 *)(v15 + 50), 0LL, 0LL);
          IppDereferenceInterface(*(PVOID *)(v15 + 24));
        }
        v47 = *(_QWORD *)(v15 + 32);
        if ( v47 )
        {
          IppRemoveAllMulticastReference(v47, *(unsigned __int8 *)(v15 + 51), 0LL, 0LL);
          IppDereferenceInterface(*(PVOID *)(v15 + 32));
        }
        v48 = *(void **)(v15 + 56);
        if ( v48 )
          ExFreePoolWithTag(v48, 0);
        v49 = *(void **)(v15 + 72);
        if ( v49 )
          ExFreePoolWithTag(v49, 0);
        v50 = *(_QWORD **)(v15 + 88);
        if ( v50 != (_QWORD *)(v15 + 88) )
        {
          do
          {
            v66 = (_QWORD *)*v50;
            IppSetMulticastSessionState((int)v49, (int)v50, 0, 0, 0LL);
            v50 = v66;
          }
          while ( v66 != (_QWORD *)(v15 + 88) );
        }
        ExFreePoolWithTag((PVOID)v15, 0x73735049u);
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 (__fastcall *)(PVOID)))v43)(v2[102], IpNlpCleanupSessionInfo);
      }
    }
    if ( (*((_BYTE *)v2 + 710) & 4) != 0 )
    {
      v56 = v2[3];
      if ( v56 )
      {
        v57 = v2[2];
        memset(v80, 0, 0x68uLL);
        v58 = *(_QWORD *)(v57 + 48);
        v80[0] = v56;
        v80[9] = 0LL;
        LODWORD(v80[2]) = 32;
        v59 = *(void (__fastcall **)(_QWORD *))(v58 + 88);
        if ( (char *)v59 == (char *)IpNlpSetPathInfo )
          IpNlpSetPathInfo(v80);
        else
          v59(v80);
      }
    }
    v16 = v2[3];
    if ( v16 )
    {
      v17 = v2[2];
      v74[1] = 0LL;
      v74[0] = v16;
      v18 = *(__int64 (__fastcall **)())(*(_QWORD *)(v17 + 48) + 72LL);
      if ( v18 == IpNlpLeavePath )
      {
        v19 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v74[0] + 84LL) = (v19 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v19) >> 1)) >> 8;
        if ( !*(_DWORD *)(v16 + 80) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 80), 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive((PSLIST_ENTRY)v16);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, __int64 (__fastcall *)(PVOID)))v18)(v74, v3);
      }
    }
    v20 = v2[103];
    if ( v20 )
    {
      v21 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v2[2] + 48LL) + 128LL);
      if ( v21 != IpNlpDereferenceNextHop )
      {
        v21((unsigned int *)v2[103]);
        goto LABEL_47;
      }
      if ( *(_DWORD *)v20 == 1634496585 )
      {
        IppDereferenceLocalAddress(v2[103]);
        goto LABEL_47;
      }
      if ( *(_DWORD *)v20 != 1701736521 )
        goto LABEL_47;
      v22 = *(_DWORD *)(v20 + 4);
      if ( v22 == 2 )
      {
        if ( (*(_BYTE *)(v20 + 69) & 9) != 8 )
        {
LABEL_45:
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v20);
          goto LABEL_47;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 344LL) + 56LL));
        v22 = *(_DWORD *)(v20 + 4);
      }
      if ( v22 <= 0 )
        goto LABEL_185;
      goto LABEL_45;
    }
LABEL_47:
    v23 = (void (__fastcall *)(_QWORD, _QWORD))v2[71];
    if ( v23 )
      v23(v2[72], 0LL);
    v24 = (void *)v2[33];
    if ( v24 )
      ExFreePoolWithTag(v24, 0);
    v25 = (void *)v2[70];
    if ( v25 )
      ExFreePoolWithTag(v25, 0);
    v26 = (PVOID *)v2[104];
    if ( v26 )
    {
      v51 = *((_WORD *)v2 + 340);
      if ( (v51 & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[104], 0);
        v51 = *((_WORD *)v2 + 340);
        v26 = (PVOID *)v2[104];
      }
      if ( (v51 & 4) != 0 )
      {
        ExFreePoolWithTag(v26[1], 0);
        v51 = *((_WORD *)v2 + 340);
        v26 = (PVOID *)v2[104];
      }
      if ( (v51 & 2) != 0 )
      {
        ExFreePoolWithTag(v26[2], 0);
        v51 = *((_WORD *)v2 + 340);
        v26 = (PVOID *)v2[104];
      }
      if ( (v51 & 8) != 0 )
      {
        ExFreePoolWithTag(v26[3], 0);
        v51 = *((_WORD *)v2 + 340);
        v26 = (PVOID *)v2[104];
      }
      if ( (v51 & 0x10) != 0 )
      {
        ExFreePoolWithTag(v26[4], 0);
        v51 = *((_WORD *)v2 + 340);
        v26 = (PVOID *)v2[104];
      }
      if ( (v51 & 0x20) != 0 )
      {
        ExFreePoolWithTag(v26[5], 0);
        v51 = *((_WORD *)v2 + 340);
      }
      if ( (v51 & 0x40) != 0 )
      {
        v52 = v2[104];
        v53 = *(_QWORD *)(v52 + 48);
        if ( *(_QWORD *)(v53 + 32) )
        {
          ExFreePoolWithTag(*(PVOID *)(v53 + 32), 0x57426354u);
          *(_QWORD *)(*(_QWORD *)(v2[104] + 48LL) + 32LL) = 0LL;
          v52 = v2[104];
        }
        ExFreePoolWithTag(*(PVOID *)(v52 + 48), 0x57426354u);
      }
      v54 = v2[104];
      v55 = *(_QWORD *)(v54 + 56);
      if ( v55 )
      {
        if ( *(_QWORD *)(v55 + 32) )
        {
          ExFreePoolWithTag(*(PVOID *)(v55 + 32), 0x57426354u);
          *(_QWORD *)(*(_QWORD *)(v2[104] + 56LL) + 32LL) = 0LL;
          v54 = v2[104];
        }
        ExFreePoolWithTag(*(PVOID *)(v54 + 56), 0x57426354u);
      }
      ExFreePoolWithTag((PVOID)v2[104], 0);
      v2[104] = 0LL;
    }
    v27 = (void *)v2[105];
    if ( v27 )
      ExFreePoolWithTag(v27, 0);
    v28 = v2[95];
    if ( v28 )
      ObDereferenceSecurityDescriptor(v28, 1LL);
    ObfDereferenceObject((PVOID)v2[94]);
    v30 = v2[4];
    if ( v30 )
    {
      v76[1] = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      *(_OWORD *)P = 0LL;
      v76[0] = v30;
      NetioNcmTlObjectRequest(v76, 2LL);
      if ( P[0] )
        ExFreePoolWithTag(P[0], 0);
      NetioNcmTlObjectRequest(v76, 4LL);
    }
    if ( v2[137] )
      NetioNrtDisassociateContext(v2);
    v31 = v2[136];
    if ( v31 )
    {
      v32 = v2[2];
      v75[2] = 0LL;
      v75[1] = v31;
      v33 = *(_QWORD **)(v32 + 40);
      v34 = *(_QWORD *)(v32 + 48);
      v75[0] = v33;
      v35 = *(__int64 (__fastcall **)())(v34 + 224);
      if ( v35 == IpNlpDereferenceCompartment )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*v33 + 72LL * *(unsigned __int16 *)(v33[5] + 4LL) + 556),
               0xFFFFFFFE) == 3 )
        {
          if ( KeGetCurrentIrql() )
            IoQueueWorkItem((PIO_WORKITEM)v33[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v33);
          else
            IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, v33);
        }
        if ( *(int *)(v31 + 32) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 32), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v31 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v31);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))v35)(v75);
      }
    }
    v36 = (_QWORD *)v2[2];
    v37 = v36[2];
    v38 = _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v37
                                      + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL);
    if ( (v38 & 1) != 0 && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      InetCleanupAf(v36, v38, v37, v29);
    v39 = v2[1];
    if ( !*(_DWORD *)(v39 + 16) )
LABEL_185:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 16), 0xFFFFFFFF) == 1 )
    {
      v67 = *(_QWORD *)(v39 + 24);
      if ( v67 )
      {
        v68 = *(void (__fastcall **)(__int64))(v67 + 760);
        if ( v68 )
        {
          v68(v39);
          v67 = *(_QWORD *)(v39 + 24);
        }
        InetDereferenceTransport(v67);
      }
      v36 = *(_QWORD **)(v39 + 48);
      if ( v36 )
        NmrProviderDetachClientComplete(v36);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v81[1] = 0LL;
      v81[0] = v2;
      EtwEx_tidActivityInfo(v36, &ActivityStop, v81);
    }
    v40 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v41 = (char *)TcpTcbPool + v40 + 64;
    if ( !v41[112] )
      PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)TcpTcbPool + v40 + 64);
    ++*((_DWORD *)v41 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v41) < *((_WORD *)v41 + 8) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v41, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*((_DWORD *)v41 + 8);
      result = (PSLIST_ENTRY)(*((__int64 (__fastcall **)(_QWORD *, char *))v41 + 7))(v2, v41);
    }
  }
  while ( a1 );
  return result;
}
