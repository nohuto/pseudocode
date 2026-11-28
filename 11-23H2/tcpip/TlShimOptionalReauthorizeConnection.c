/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C0022A80
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C00C0690 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     AleEdgeIFsCleanup @ 0x1C005A2A0 (AleEdgeIFsCleanup.c)
 *     AlepEdgeIFCacheAction @ 0x1C005A63C (AlepEdgeIFCacheAction.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BE474 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpQueryForSingleProfile @ 0x1C00E2406 (WfpQueryForSingleProfile.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0165DE8 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016A188 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0170FD0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WPP_SF_qIDDd @ 0x1C0171074 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 *     WPP_SF_sDD @ 0x1C017CFE0 (WPP_SF_sDD.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // rsi
  bool v21; // zf
  unsigned int v22; // r12d
  int v23; // edi
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // r15
  unsigned int ProfileIdFromPacketInbound; // r9d
  int v29; // r14d
  unsigned int v30; // eax
  int v31; // edi
  int v32; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v34; // r15
  _QWORD **v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rdi
  KIRQL v38; // r15
  _QWORD *v39; // rax
  volatile signed __int32 *v40; // rbx
  int v41; // ebx
  KIRQL v42; // r15
  _QWORD **v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  KIRQL v46; // r15
  _QWORD *v47; // rax
  volatile signed __int32 *v48; // rbx
  __int64 v49; // r15
  _QWORD *v50; // rdi
  char v51; // r14
  __int64 v52; // rbx
  __int64 *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rbx
  int v57; // r15d
  int v58; // r14d
  __int16 v59; // bx
  int v60; // r14d
  unsigned __int16 v61; // r15
  int v62; // eax
  char v63; // cl
  char v64; // cl
  int v65; // ebx
  unsigned __int8 v66; // r14
  __int64 v67; // rdx
  __int64 v68; // r15
  bool v69; // r12
  _QWORD **v70; // r15
  __int64 v72; // rdx
  char v73; // bl
  bool v74; // r15
  __int64 v75; // r14
  int v76; // ecx
  char v77; // al
  __int64 v78; // rbx
  int OutgoingPhysicalInterfaceForTunnel; // edi
  __int64 v80; // r8
  char updated; // al
  char v82; // cl
  _QWORD *v83; // rax
  char v84; // dl
  _QWORD *v85; // rax
  _QWORD *v86; // rcx
  _QWORD *v87; // rcx
  __int64 v88; // rax
  PKSPIN_LOCK v89; // rcx
  int v90; // [rsp+48h] [rbp-E8h]
  int v91; // [rsp+78h] [rbp-B8h]
  int v92; // [rsp+80h] [rbp-B0h]
  unsigned int v93; // [rsp+B0h] [rbp-80h]
  int v94; // [rsp+B4h] [rbp-7Ch]
  char v95; // [rsp+B4h] [rbp-7Ch]
  int v96; // [rsp+B8h] [rbp-78h]
  int v97; // [rsp+BCh] [rbp-74h]
  unsigned __int16 v98; // [rsp+C0h] [rbp-70h]
  int v99; // [rsp+C4h] [rbp-6Ch]
  unsigned int v100; // [rsp+C8h] [rbp-68h]
  __int64 v101; // [rsp+D0h] [rbp-60h]
  int v102; // [rsp+D8h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E0h] [rbp-50h]
  __int64 v104; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v105; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v106; // [rsp+F8h] [rbp-38h] BYREF
  _OWORD *v107; // [rsp+100h] [rbp-30h] BYREF
  PVOID Context; // [rsp+108h] [rbp-28h] BYREF
  __int64 v109; // [rsp+110h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+118h] [rbp-18h] BYREF
  __int64 v111[2]; // [rsp+130h] [rbp+0h] BYREF
  __int128 v112; // [rsp+140h] [rbp+10h]
  int v113; // [rsp+150h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+158h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+170h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+188h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+1A0h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+1D0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v120; // [rsp+1E8h] [rbp+B8h] BYREF

  v20 = 0LL;
  v94 = a4;
  v98 = a2;
  v21 = (*(_DWORD *)(a3 + 52) & 0x80000) == 0;
  v22 = 1;
  SpinLock = a1;
  v23 = a4;
  v97 = 1;
  v99 = 0;
  *(_OWORD *)v111 = 0LL;
  v113 = 0;
  v112 = 0LL;
  if ( !v21 )
  {
    v23 = a4 | 0x200;
    v94 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFF7FFFF);
  }
  v102 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), &v102)
      || (v99 = v102, v102 != *(_DWORD *)(a5 + 48)) )
    {
      v94 = v23 | 1;
    }
  }
  if ( a16 == 1 || (v25 = 0LL, a16) )
  {
    v25 = a13;
    v26 = 0LL;
    if ( a16 != 1 )
      v25 = 0LL;
  }
  else
  {
    v26 = a12;
  }
  v27 = a14;
  ProfileIdFromPacketInbound = 0;
  Context = 0LL;
  v93 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 20LL) == 131 )
  {
    if ( v26 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a14,
                                             a10,
                                             0,
                                             v26,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v93 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(v26, 0LL, 1LL, 0LL);
      ProfileIdFromPacketInbound = v93;
      if ( !v93 && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 24LL) == 14 )
      {
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
        v93 = ProfileIdFromPacketInbound;
      }
    }
    else if ( v25 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, v25);
      v93 = ProfileIdFromPacketInbound;
    }
    goto LABEL_61;
  }
  if ( v26 || !v25 )
    goto LABEL_137;
  v29 = *(_DWORD *)(v25 + 272);
  v30 = 0;
  v93 = 0;
  v31 = 0;
  v96 = 0;
  v32 = 0;
  if ( v29 )
  {
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v34 = KfRaiseIrql(2u);
    memset(&v114, 0, sizeof(v114));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0219760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v114);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
    }
    v35 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
    v36 = *v35;
    if ( *v35 == v35 )
    {
LABEL_173:
      _InterlockedDecrement(&dword_1C0219760);
      KeLowerIrql(v34);
      goto LABEL_34;
    }
    while ( 1 )
    {
      v37 = v36 - 6;
      if ( *((_DWORD *)v36 - 12) == ThreadObjectCompartmentId )
        break;
      v36 = (_QWORD *)*v36;
      if ( v36 == v35 )
      {
        v31 = 0;
        goto LABEL_173;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v37 + 8);
    _InterlockedDecrement(&dword_1C0219760);
    KeLowerIrql(v34);
    if ( v37 )
    {
      v38 = KfRaiseIrql(2u);
      memset(&v115, 0, sizeof(v115));
      _InterlockedIncrement((volatile signed __int32 *)v37 + 38);
      if ( !KeTestSpinLock(v37 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v37 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v37 + 18, &v115);
        _InterlockedIncrement((volatile signed __int32 *)v37 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
      }
      v39 = (_QWORD *)v37[20];
      if ( v39 == v37 + 20 )
      {
LABEL_174:
        v40 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v40 = (volatile signed __int32 *)(v39 - 22);
          if ( *((_DWORD *)v39 - 42) == v29 )
            break;
          v39 = (_QWORD *)*v39;
          if ( v39 == v37 + 20 )
            goto LABEL_174;
        }
        _InterlockedIncrement(v40 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v37 + 38);
      KeLowerIrql(v38);
      if ( *((int *)v37 + 8) <= 0 )
        goto LABEL_175;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v37[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v37);
      if ( v40 )
      {
        v31 = 1;
        v93 = *((_DWORD *)v40 + 14);
        v96 = 1;
        if ( *((int *)v40 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v40 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v40 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v40);
LABEL_34:
          v41 = **(_DWORD **)a14;
          if ( !v41 )
            v41 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v42 = KfRaiseIrql(2u);
          memset(&v116, 0, sizeof(v116));
          _InterlockedIncrement(&dword_1C0213D90);
          if ( !KeTestSpinLock(&qword_1C0213D88) )
          {
            _InterlockedDecrement(&dword_1C0213D90);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v116);
            _InterlockedIncrement(&dword_1C0213D90);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
          }
          v43 = (_QWORD **)(qword_1C0213D80 + 16LL * (v41 & (unsigned int)(dword_1C0213D7C - 1)));
          v44 = *v43;
          if ( *v43 == v43 )
          {
LABEL_179:
            _InterlockedDecrement(&dword_1C0213D90);
            KeLowerIrql(v42);
            v30 = 0;
            v32 = 0;
            v22 = 1;
LABEL_56:
            if ( v31 )
            {
              if ( !v32 )
              {
                ProfileIdFromPacketInbound = v93;
                v27 = a14;
                goto LABEL_61;
              }
            }
            else if ( v32 )
            {
              v27 = a14;
              ProfileIdFromPacketInbound = v30;
              v93 = v30;
              goto LABEL_61;
            }
            ProfileIdFromPacketInbound = v93;
            v27 = a14;
            if ( v93 < v30 )
              goto LABEL_60;
            goto LABEL_59;
          }
          while ( 1 )
          {
            v45 = v44 - 6;
            if ( *((_DWORD *)v44 - 12) == v41 )
              break;
            v44 = (_QWORD *)*v44;
            if ( v44 == v43 )
            {
              v31 = v96;
              goto LABEL_179;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v45 + 8);
          _InterlockedDecrement(&dword_1C0213D90);
          KeLowerIrql(v42);
          if ( v45 )
          {
            v46 = KfRaiseIrql(2u);
            memset(&v117, 0, sizeof(v117));
            _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
            if ( !KeTestSpinLock(v45 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v45 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v45 + 18, &v117);
              _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
            }
            v47 = (_QWORD *)v45[20];
            if ( v47 == v45 + 20 )
            {
LABEL_180:
              v48 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v48 = (volatile signed __int32 *)(v47 - 22);
                if ( *((_DWORD *)v47 - 42) == v29 )
                  break;
                v47 = (_QWORD *)*v47;
                if ( v47 == v45 + 20 )
                  goto LABEL_180;
              }
              _InterlockedIncrement(v48 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v45 + 38);
            KeLowerIrql(v46);
            if ( *((int *)v45 + 8) <= 0 )
              goto LABEL_181;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v45[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v45);
            if ( v48 )
            {
              v32 = 1;
              v30 = *((_DWORD *)v48 + 14);
              v100 = v30;
              if ( *((int *)v48 + 38) > 0 )
              {
                v22 = 1;
                if ( _InterlockedExchangeAdd(v48 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v48 + 18),
                    IppCleanupInterfaceWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v48);
                  v30 = v100;
                  v32 = 1;
                }
                goto LABEL_55;
              }
LABEL_181:
              KeBugCheck(0x1Cu);
            }
          }
          v22 = 1;
          v32 = 0;
          v30 = 0;
LABEL_55:
          v31 = v96;
          goto LABEL_56;
        }
LABEL_175:
        KeBugCheck(0x1Cu);
      }
    }
    v31 = 0;
    goto LABEL_34;
  }
LABEL_59:
  ProfileIdFromPacketInbound = v30;
LABEL_60:
  v93 = ProfileIdFromPacketInbound;
  if ( !v31 )
  {
    v93 = ProfileIdFromPacketInbound;
    if ( !v32 )
    {
LABEL_137:
      ProfileIdFromPacketInbound = *(_DWORD *)(v27 + 56);
      v93 = ProfileIdFromPacketInbound;
    }
  }
LABEL_61:
  v49 = *(_QWORD *)(v27 + 16);
  v50 = (_QWORD *)(a3 + 304);
  v51 = 0;
  v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v21 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      v52 = 0LL;
      v104 = 0LL;
      if ( gAleDebugEnabled )
      {
        v52 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v104);
        if ( !v52 )
          WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v104);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      v21 = gAleDebugEnabled == 1;
      *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
      if ( v21 && !v52 )
        *(_QWORD *)(a3 + 24) = v104;
      v53 = (__int64 *)(a3 + 312);
      if ( a3 != -312 )
      {
        while ( 1 )
        {
          v54 = *(v53 - 1);
          if ( v54 == v49 )
            break;
          v53 = (__int64 *)*v53;
          if ( !v53 )
            goto LABEL_70;
        }
        v55 = *((unsigned int *)v53 + 3);
        if ( (_DWORD)v55 != v93 )
        {
          v51 = 1;
          *((_WORD *)v53 + 4) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v55, a3, v54, v55, v93);
          }
        }
      }
LABEL_70:
      v21 = gAleDebugEnabled == 1;
      v56 = 0LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      v105 = 0LL;
      if ( v21 )
      {
        v56 = *(_QWORD *)(a3 + 24);
        v105 = v56;
        *(_QWORD *)(a3 + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v56 )
      {
        WfpPoolFree(&v105);
        v105 = 0LL;
      }
      goto LABEL_73;
    }
    v80 = *(unsigned int *)(a3 + 332);
    if ( ProfileIdFromPacketInbound != (_DWORD)v80 )
    {
      v51 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v80, a3, 0LL, v80, ProfileIdFromPacketInbound);
LABEL_73:
        ProfileIdFromPacketInbound = v93;
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x8000) != 0 )
  {
    if ( ProfileIdFromPacketInbound )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a3, ProfileIdFromPacketInbound);
      ProfileIdFromPacketInbound = v93;
      if ( updated )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFFF7FFF);
    }
  }
  v57 = v94;
  if ( v51 )
  {
    v57 = v94 | 8;
    v94 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    v57 |= 0x80u;
    v94 = v57;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x800000) != 0 )
  {
    v57 |= 0x4000u;
    v94 = v57;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFF7FFFFF);
  }
  if ( v57 )
  {
    if ( (v57 & 1) != 0 )
    {
      v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
      v78 = 0LL;
      memset(&v119, 0, sizeof(v119));
      if ( !v21 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v119);
        if ( v99 != *(_DWORD *)(a3 + 336) )
        {
          *(_WORD *)(a3 + 320) = 0;
          v78 = *(_QWORD *)(a3 + 312);
          *(_QWORD *)(a3 + 312) = 0LL;
          *(_DWORD *)(a3 + 336) = v99;
          *v50 = 0LL;
          *(_DWORD *)(a3 + 324) = 0;
        }
        AleReleaseEndpointLock(a3, &v119);
        AleEdgeIFsCleanup(v78);
      }
    }
    v58 = a16;
    goto LABEL_84;
  }
  v72 = a14;
  v73 = 0;
  v74 = 0;
  v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  v75 = *(_QWORD *)(a14 + 16);
  memset(&v110, 0, sizeof(v110));
  if ( v21 )
  {
LABEL_218:
    v58 = a16;
    goto LABEL_219;
  }
  if ( *(_DWORD *)(a3 + 336) != v99
    || *v50 != v75
    || ((v76 = a16, a16 == 1) ? (v77 = *(_BYTE *)(a3 + 320)) : (v77 = *(_BYTE *)(a3 + 321)),
        !v77 || (v73 = v77, *(_DWORD *)(a3 + 336) != v99)) )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v110);
    if ( *(_DWORD *)(a3 + 336) == v99 )
    {
      if ( *v50 == v75 )
      {
        v58 = a16;
        if ( a16 == 1 )
          v82 = *(_BYTE *)(a3 + 320);
        else
          v82 = *(_BYTE *)(a3 + 321);
        if ( v82 )
          v73 = v82;
        v74 = v82 != 0;
        goto LABEL_168;
      }
      v83 = *(_QWORD **)(a3 + 312);
      if ( v83 )
      {
        while ( *(v83 - 1) != v75 )
        {
          v83 = (_QWORD *)*v83;
          if ( !v83 )
          {
            AleReleaseEndpointLock(a3, &v110);
            goto LABEL_218;
          }
        }
        v58 = a16;
        if ( a16 == 1 )
          v84 = *(_BYTE *)(a3 + 320);
        else
          v84 = *(_BYTE *)(a3 + 321);
        if ( v84 )
          v73 = v84;
        v74 = v84 != 0;
LABEL_168:
        AleReleaseEndpointLock(a3, &v110);
        if ( v74 )
        {
          v76 = a16;
          v72 = a14;
          goto LABEL_133;
        }
LABEL_219:
        v57 = 2;
        if ( v58 != 1 )
          v57 = 4;
        LOBYTE(v94) = v57;
LABEL_84:
        v59 = a8;
        v92 = v58;
        v60 = a11;
        v91 = v57;
        v61 = a7;
        v62 = WfpAleReauthorizeConnection(
                SpinLock,
                a10,
                a7,
                a6,
                a11,
                a8,
                v90,
                a9,
                a17,
                a18,
                a14,
                a15,
                v91,
                v92,
                a12,
                a13,
                a19,
                a20,
                (__int64)v111);
        v63 = v94;
        if ( (v94 & 1) != 0 )
          *(_DWORD *)(a3 + 408) = v99;
        if ( v62 < 0 )
        {
          if ( (v113 & 0x20000000) == 0 || (v22 = 3, a16 != 1) )
            v22 = 0;
          v97 = v22;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              17,
              (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
              (unsigned int)"TlShimOptionalReauthorizeConnection",
              196,
              v22);
          }
          v63 = v94;
          if ( (BYTE12(v112) & 1) != 0 )
          {
            v22 = 2;
            v97 = 2;
          }
        }
        if ( gCachePerInterfaceProfileCrossing )
          v64 = v63 & 8;
        else
          v64 = (v63 & 0xE) == 8;
        v95 = v64;
        if ( v22 == 2 )
          goto LABEL_111;
        if ( !gCachePerInterfaceProfileCrossing && v64 )
        {
          v67 = a14;
          goto LABEL_163;
        }
        v65 = (*(_DWORD *)(a3 + 48) & 0x100000) == 0;
        if ( v22 == 1 )
        {
          v66 = 1;
        }
        else if ( v22 )
        {
          v66 = 3;
        }
        else
        {
          v66 = 2;
        }
        v67 = a14;
        memset(&v120, 0, sizeof(v120));
        v101 = *(_QWORD *)(a14 + 16);
        if ( (*(_BYTE *)(a3 + 328) & 1) == 0 )
        {
          v59 = a8;
          v60 = a11;
LABEL_112:
          if ( !v64 )
          {
LABEL_113:
            if ( v22 != 1
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
            {
              WPP_SF_sDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                17,
                (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                (unsigned int)"TlShimOptionalReauthorizeConnection",
                30,
                v22);
            }
            return v22;
          }
LABEL_163:
          if ( !v22 || v22 == 3 )
          {
            v89 = SpinLock;
            if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 48) & 0x8800) == 0 )
                WfpAleCloseRemoteEndpointConnection(a3, v67);
            }
            else if ( (SpinLock[6] & 0x8820) == 0x20 && *(_DWORD *)(v67 + 40) )
            {
              _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x800u);
              AleRequestTcpConnectionAbort(v98, a10, v61, v60, *((_DWORD *)v89 + 11), v59);
            }
          }
          goto LABEL_113;
        }
        v68 = 0LL;
        v106 = 0LL;
        if ( gAleDebugEnabled )
        {
          v68 = WfpPoolAllocNonPaged(22LL, 1281715265LL, &v106);
          if ( !v68 )
            WfpStringCchCopyA("AleEdgeIFsCacheAction", 22LL, v106);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v120);
        while ( *(_DWORD *)(a3 + 8) )
          ;
        v21 = gAleDebugEnabled == 1;
        *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
        if ( v21 && !v68 )
          *(_QWORD *)(a3 + 24) = v106;
        if ( *(_DWORD *)(a3 + 336) != v99 )
        {
LABEL_107:
          v21 = gAleDebugEnabled == 1;
          *(_QWORD *)(a3 + 16) = 0LL;
          v109 = 0LL;
          if ( v21 )
          {
            v88 = *(_QWORD *)(a3 + 24);
            *(_QWORD *)(a3 + 24) = 0LL;
            v20 = v88;
            v109 = v88;
          }
          KeReleaseInStackQueuedSpinLock(&v120);
          if ( gAleDebugEnabled == 1 && v20 )
            WfpPoolFree(&v109);
          v64 = v95;
          v61 = a7;
          v60 = a11;
          v59 = a8;
LABEL_111:
          v67 = a14;
          goto LABEL_112;
        }
        v69 = a16 == v65;
        if ( !*v50 )
        {
          *v50 = v101;
          AlepEdgeIFCacheAction(a3 + 304, a16, v66, v69, v93);
LABEL_106:
          v22 = v97;
          goto LABEL_107;
        }
        v70 = (_QWORD **)(a3 + 312);
        if ( *v50 != v101 )
        {
          v85 = *v70;
          if ( !*v70 )
          {
LABEL_247:
            v107 = 0LL;
            goto LABEL_248;
          }
          while ( 1 )
          {
            v50 = v85 - 1;
            if ( *(v85 - 1) == v101 )
              break;
            v85 = (_QWORD *)*v85;
            if ( !v85 )
              goto LABEL_247;
          }
        }
        v107 = v50;
        if ( v50 )
        {
          if ( a16 == 1 )
          {
            *((_BYTE *)v50 + 16) = v66;
            if ( v65 == 1 )
              *((_BYTE *)v50 + 17) = v66;
          }
          else
          {
            *((_BYTE *)v50 + 17) = v66;
            if ( a16 == v65 )
              *((_BYTE *)v50 + 16) = v66;
          }
          *((_DWORD *)v50 + 5) = v93;
          goto LABEL_106;
        }
LABEL_248:
        if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v107) )
        {
          v86 = v107;
          if ( v107 )
          {
            *v107 = 0LL;
            v86[2] = 0LL;
            *v86 = v101;
            AlepEdgeIFCacheAction((_DWORD)v86, a16, v66, v69, v93);
            *++v87 = *v70;
            *v70 = v87;
          }
        }
        goto LABEL_106;
      }
    }
    v58 = a16;
    goto LABEL_168;
  }
LABEL_133:
  if ( v73 != 1 )
  {
    LODWORD(v111[0]) = 4097;
    WfpAleReauthorizeConnection(
      SpinLock,
      a10,
      a7,
      a6,
      a11,
      a8,
      v90,
      a9,
      a17,
      a18,
      v72,
      a15,
      v94,
      v76,
      a12,
      a13,
      a19,
      0LL,
      (__int64)v111);
    v22 = 3;
    if ( v73 == 2 )
      return 0;
  }
  return v22;
}
