/*
 * XREFs of TlShimOptionalReauthorizeConnection
 * Callers:
 *     InetInspectReceiveDatagram
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsCleanup
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AlepEdgeIFCacheAction
 *     AleReleaseEndpointLock
 *     AleRequestTcpConnectionAbort
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleReauthorizeConnection
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromPacketInbound
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpStringCchCopyA
 *     WPP_SF_qIDDd
 *     WPP_SF_sDD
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
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        int **a14,
        int a15,
        int a16,
        int a17,
        int a18,
        _OWORD *a19,
        __int64 a20)
{
  void *v20; // rsi
  bool v21; // zf
  unsigned int v22; // r12d
  int v23; // edi
  __int64 v25; // rcx
  __int64 v26; // rbx
  int **v27; // r15
  int ProfileIdFromPacketInbound; // r9d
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
  _QWORD *v40; // rbx
  int v41; // ebx
  KIRQL v42; // r15
  _QWORD **v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  KIRQL v46; // r15
  _QWORD *v47; // rax
  _QWORD *v48; // rbx
  int *v49; // r15
  int **v50; // rdi
  char v51; // r14
  __int64 v52; // rbx
  __int64 v53; // rax
  int *v54; // rcx
  __int64 v55; // r8
  void *v56; // rbx
  int v57; // r15d
  int v58; // r14d
  __int16 v59; // bx
  unsigned int *v60; // r14
  __int16 v61; // r15
  int v62; // eax
  char v63; // cl
  char v64; // cl
  int v65; // ebx
  char v66; // r14
  int **v67; // rdx
  __int64 v68; // r15
  char v69; // r12
  _QWORD **v70; // r15
  unsigned int *v72; // rdx
  char v73; // bl
  bool v74; // r15
  int *v75; // r14
  int v76; // ecx
  char v77; // al
  _QWORD *v78; // rbx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v80; // rcx
  int v81; // edi
  __int64 v82; // r8
  char updated; // al
  char v84; // cl
  _QWORD *v85; // rax
  char v86; // dl
  _QWORD *v87; // rax
  int **v88; // rcx
  _QWORD *v89; // rcx
  void *v90; // rax
  PKSPIN_LOCK v91; // rcx
  __int64 v92; // [rsp+20h] [rbp-110h]
  __int16 v93[4]; // [rsp+28h] [rbp-108h]
  __int16 v94[4]; // [rsp+28h] [rbp-108h]
  int v95; // [rsp+48h] [rbp-E8h]
  int v96; // [rsp+78h] [rbp-B8h]
  int v97; // [rsp+80h] [rbp-B0h]
  unsigned int v98; // [rsp+B0h] [rbp-80h]
  int v99; // [rsp+B4h] [rbp-7Ch]
  char v100; // [rsp+B4h] [rbp-7Ch]
  int v101; // [rsp+B8h] [rbp-78h]
  int v102; // [rsp+BCh] [rbp-74h]
  __int16 v103; // [rsp+C0h] [rbp-70h]
  int v104; // [rsp+C4h] [rbp-6Ch]
  unsigned int v105; // [rsp+C8h] [rbp-68h]
  int *v106; // [rsp+D0h] [rbp-60h]
  int v107; // [rsp+D8h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E0h] [rbp-50h]
  _BYTE *v109; // [rsp+E8h] [rbp-48h] BYREF
  void *v110; // [rsp+F0h] [rbp-40h] BYREF
  _BYTE *v111; // [rsp+F8h] [rbp-38h] BYREF
  int **v112; // [rsp+100h] [rbp-30h] BYREF
  PVOID Context; // [rsp+108h] [rbp-28h] BYREF
  void *v114; // [rsp+110h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v115; // [rsp+118h] [rbp-18h] BYREF
  __int64 v116[2]; // [rsp+130h] [rbp+0h] BYREF
  __int128 v117; // [rsp+140h] [rbp+10h]
  int v118; // [rsp+150h] [rbp+20h]
  _KLOCK_QUEUE_HANDLE v119; // [rsp+158h] [rbp+28h] BYREF
  _KLOCK_QUEUE_HANDLE v120; // [rsp+170h] [rbp+40h] BYREF
  _KLOCK_QUEUE_HANDLE v121; // [rsp+188h] [rbp+58h] BYREF
  _KLOCK_QUEUE_HANDLE v122; // [rsp+1A0h] [rbp+70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+88h] BYREF
  _KLOCK_QUEUE_HANDLE v124; // [rsp+1D0h] [rbp+A0h] BYREF
  _KLOCK_QUEUE_HANDLE v125; // [rsp+1E8h] [rbp+B8h] BYREF

  v20 = 0LL;
  v99 = a4;
  v103 = a2;
  v21 = (*(_DWORD *)(a3 + 52) & 0x80000) == 0;
  v22 = 1;
  SpinLock = a1;
  v23 = a4;
  v102 = 1;
  v104 = 0;
  *(_OWORD *)v116 = 0LL;
  v118 = 0;
  v117 = 0LL;
  if ( !v21 )
  {
    v23 = a4 | 0x200;
    v99 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFF7FFFF);
  }
  v107 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), (__int64)&v107)
      || (v104 = v107, v107 != *(_DWORD *)(a5 + 48)) )
    {
      v99 = v23 | 1;
    }
  }
  if ( a16 == 1 || (v25 = 0LL, a16) )
  {
    v25 = a13;
    v26 = 0LL;
    if ( a16 != 1 )
    {
      v25 = 0LL;
    }
  }
  else
  {
    v26 = a12;
  }
  v27 = a14;
  ProfileIdFromPacketInbound = 0;
  Context = 0LL;
  v98 = 0;
  if ( a14[6][5] == 131 )
  {
    if ( v26 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (__int64)a14,
                                             a10,
                                             0LL,
                                             v26,
                                             (volatile signed __int32 **)&Context,
                                             0LL);
      v80 = Context;
      v81 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v98 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v81 == -1073741802 || v81 == -1073741267 )
      {
        IppResolveNeighbor(v26, 0LL, 1LL, 0LL);
      }
      ProfileIdFromPacketInbound = v98;
      if ( !v98 && a14[6][6] == 14 )
      {
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile((__int64)v80);
        v98 = ProfileIdFromPacketInbound;
      }
    }
    else if ( v25 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, v25);
      v98 = ProfileIdFromPacketInbound;
    }
    goto LABEL_61;
  }
  if ( v26 || !v25 )
  {
    goto LABEL_137;
  }
  v29 = *(_DWORD *)(v25 + 272);
  v30 = 0;
  v98 = 0;
  v31 = 0;
  v101 = 0;
  v32 = 0;
  if ( v29 )
  {
    ThreadObjectCompartmentId = **a14;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v34 = KfRaiseIrql(2u);
    memset(&v119, 0, sizeof(v119));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0219760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v119);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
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
      {
        break;
      }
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
      memset(&v120, 0, sizeof(v120));
      _InterlockedIncrement((volatile signed __int32 *)v37 + 38);
      if ( !KeTestSpinLock(v37 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v37 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v37 + 18, &v120);
        _InterlockedIncrement((volatile signed __int32 *)v37 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v120);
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
          v40 = v39 - 22;
          if ( *((_DWORD *)v39 - 42) == v29 )
          {
            break;
          }
          v39 = (_QWORD *)*v39;
          if ( v39 == v37 + 20 )
          {
            goto LABEL_174;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v40 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v37 + 38);
      KeLowerIrql(v38);
      if ( *((int *)v37 + 8) <= 0 )
      {
        goto LABEL_175;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem((PIO_WORKITEM)v37[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v37);
      }
      if ( v40 )
      {
        v31 = 1;
        v98 = *((_DWORD *)v40 + 14);
        v101 = 1;
        if ( *((int *)v40 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem((PIO_WORKITEM)v40[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v40);
          }
LABEL_34:
          v41 = **a14;
          if ( !v41 )
          {
            v41 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
          }
          v42 = KfRaiseIrql(2u);
          memset(&v121, 0, sizeof(v121));
          _InterlockedIncrement(&dword_1C0213D90);
          if ( !KeTestSpinLock(&qword_1C0213D88) )
          {
            _InterlockedDecrement(&dword_1C0213D90);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v121);
            _InterlockedIncrement(&dword_1C0213D90);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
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
                ProfileIdFromPacketInbound = v98;
                v27 = a14;
                goto LABEL_61;
              }
            }
            else if ( v32 )
            {
              v27 = a14;
              ProfileIdFromPacketInbound = v30;
              v98 = v30;
              goto LABEL_61;
            }
            ProfileIdFromPacketInbound = v98;
            v27 = a14;
            if ( v98 < v30 )
            {
              goto LABEL_60;
            }
            goto LABEL_59;
          }
          while ( 1 )
          {
            v45 = v44 - 6;
            if ( *((_DWORD *)v44 - 12) == v41 )
            {
              break;
            }
            v44 = (_QWORD *)*v44;
            if ( v44 == v43 )
            {
              v31 = v101;
              goto LABEL_179;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v45 + 8);
          _InterlockedDecrement(&dword_1C0213D90);
          KeLowerIrql(v42);
          if ( v45 )
          {
            v46 = KfRaiseIrql(2u);
            memset(&v122, 0, sizeof(v122));
            _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
            if ( !KeTestSpinLock(v45 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v45 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v45 + 18, &v122);
              _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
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
                v48 = v47 - 22;
                if ( *((_DWORD *)v47 - 42) == v29 )
                {
                  break;
                }
                v47 = (_QWORD *)*v47;
                if ( v47 == v45 + 20 )
                {
                  goto LABEL_180;
                }
              }
              _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v45 + 38);
            KeLowerIrql(v46);
            if ( *((int *)v45 + 8) <= 0 )
            {
              goto LABEL_181;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 8, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem((PIO_WORKITEM)v45[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v45);
            }
            if ( v48 )
            {
              v32 = 1;
              v30 = *((_DWORD *)v48 + 14);
              v105 = v30;
              if ( *((int *)v48 + 38) > 0 )
              {
                v22 = 1;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v48 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem((PIO_WORKITEM)v48[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v48);
                  v30 = v105;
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
          v31 = v101;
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
  v98 = ProfileIdFromPacketInbound;
  if ( !v31 )
  {
    v98 = ProfileIdFromPacketInbound;
    if ( !v32 )
    {
LABEL_137:
      ProfileIdFromPacketInbound = *((_DWORD *)v27 + 14);
      v98 = ProfileIdFromPacketInbound;
    }
  }
LABEL_61:
  v49 = v27[2];
  v50 = (int **)(a3 + 304);
  v51 = 0;
  v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v21 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      v52 = 0LL;
      v109 = 0LL;
      if ( gAleDebugEnabled )
      {
        v52 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v109);
        if ( !v52 )
        {
          WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, v109);
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
      {
        ;
      }
      v21 = gAleDebugEnabled == 1;
      *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
      if ( v21 && !v52 )
      {
        *(_QWORD *)(a3 + 24) = v109;
      }
      v53 = a3 + 312;
      if ( a3 != -312 )
      {
        while ( 1 )
        {
          v54 = *(int **)(v53 - 8);
          if ( v54 == v49 )
          {
            break;
          }
          v53 = *(_QWORD *)v53;
          if ( !v53 )
          {
            goto LABEL_70;
          }
        }
        v55 = *(unsigned int *)(v53 + 12);
        if ( (_DWORD)v55 != v98 )
        {
          v51 = 1;
          *(_WORD *)(v53 + 8) = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            *(_DWORD *)v93 = v55;
            WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v55, a3, v54, *(_QWORD *)v93, v98);
          }
        }
      }
LABEL_70:
      v21 = gAleDebugEnabled == 1;
      v56 = 0LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      v110 = 0LL;
      if ( v21 )
      {
        v56 = *(void **)(a3 + 24);
        v110 = v56;
        *(_QWORD *)(a3 + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v56 )
      {
        WfpPoolFree(&v110);
        v110 = 0LL;
      }
      goto LABEL_73;
    }
    v82 = *(unsigned int *)(a3 + 332);
    if ( ProfileIdFromPacketInbound != (_DWORD)v82 )
    {
      v51 = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        *(_DWORD *)v93 = *(_DWORD *)(a3 + 332);
        WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v82, a3, 0LL, *(_QWORD *)v93, ProfileIdFromPacketInbound);
LABEL_73:
        ProfileIdFromPacketInbound = v98;
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x8000) != 0 )
  {
    if ( ProfileIdFromPacketInbound )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a3, ProfileIdFromPacketInbound);
      ProfileIdFromPacketInbound = v98;
      if ( updated )
      {
        _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFFF7FFF);
      }
    }
  }
  v57 = v99;
  if ( v51 )
  {
    v57 = v99 | 8;
    v99 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
      {
        __debugbreak();
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    v57 |= 0x80u;
    v99 = v57;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x800000) != 0 )
  {
    v57 |= 0x4000u;
    v99 = v57;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFF7FFFFF);
  }
  if ( v57 )
  {
    if ( (v57 & 1) != 0 )
    {
      v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
      v78 = 0LL;
      memset(&v124, 0, sizeof(v124));
      if ( !v21 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v124, (__int64)"AleEdgeIFsFlushCache");
        if ( v104 != *(_DWORD *)(a3 + 336) )
        {
          *(_WORD *)(a3 + 320) = 0;
          v78 = *(_QWORD **)(a3 + 312);
          *(_QWORD *)(a3 + 312) = 0LL;
          *(_DWORD *)(a3 + 336) = v104;
          *v50 = 0LL;
          *(_DWORD *)(a3 + 324) = 0;
        }
        AleReleaseEndpointLock(a3, &v124);
        AleEdgeIFsCleanup(v78);
      }
    }
    v58 = a16;
    goto LABEL_84;
  }
  v72 = (unsigned int *)a14;
  v73 = 0;
  v74 = 0;
  v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  v75 = a14[2];
  memset(&v115, 0, sizeof(v115));
  if ( v21 )
  {
LABEL_218:
    v58 = a16;
    goto LABEL_219;
  }
  if ( *(_DWORD *)(a3 + 336) != v104
    || *v50 != v75
    || ((v76 = a16, a16 == 1) ? (v77 = *(_BYTE *)(a3 + 320)) : (v77 = *(_BYTE *)(a3 + 321)),
        !v77 || (v73 = v77, *(_DWORD *)(a3 + 336) != v104)) )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v115, (__int64)"AleEdgeIFsLookupCachedAction");
    if ( *(_DWORD *)(a3 + 336) == v104 )
    {
      if ( *v50 == v75 )
      {
        v58 = a16;
        if ( a16 == 1 )
        {
          v84 = *(_BYTE *)(a3 + 320);
        }
        else
        {
          v84 = *(_BYTE *)(a3 + 321);
        }
        if ( v84 )
        {
          v73 = v84;
        }
        v74 = v84 != 0;
        goto LABEL_168;
      }
      v85 = *(_QWORD **)(a3 + 312);
      if ( v85 )
      {
        while ( (int *)*(v85 - 1) != v75 )
        {
          v85 = (_QWORD *)*v85;
          if ( !v85 )
          {
            AleReleaseEndpointLock(a3, &v115);
            goto LABEL_218;
          }
        }
        v58 = a16;
        if ( a16 == 1 )
        {
          v86 = *(_BYTE *)(a3 + 320);
        }
        else
        {
          v86 = *(_BYTE *)(a3 + 321);
        }
        if ( v86 )
        {
          v73 = v86;
        }
        v74 = v86 != 0;
LABEL_168:
        AleReleaseEndpointLock(a3, &v115);
        if ( v74 )
        {
          v76 = a16;
          v72 = (unsigned int *)a14;
          goto LABEL_133;
        }
LABEL_219:
        v57 = 2;
        if ( v58 != 1 )
        {
          v57 = 4;
        }
        LOBYTE(v99) = v57;
LABEL_84:
        v59 = a8;
        v97 = v58;
        v60 = a11;
        v96 = v57;
        v61 = a7;
        v62 = WfpAleReauthorizeConnection(
                SpinLock,
                v103,
                a3,
                0,
                a10,
                a7,
                a6,
                a11,
                a8,
                v95,
                a9,
                a17,
                a18,
                (unsigned int *)a14,
                a15,
                v96,
                v97,
                a12,
                a13,
                a19,
                a20,
                (__int64)v116);
        v63 = v99;
        if ( (v99 & 1) != 0 )
        {
          *(_DWORD *)(a3 + 408) = v104;
        }
        if ( v62 < 0 )
        {
          if ( (v118 & 0x20000000) == 0 || (v22 = 3, a16 != 1) )
          {
            v22 = 0;
          }
          v102 = v22;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
          {
            *(_DWORD *)v94 = v22;
            LODWORD(v92) = 2756;
            WPP_SF_sDD(
              WPP_GLOBAL_Control->Logger,
              0x11u,
              (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
              "TlShimOptionalReauthorizeConnection",
              v92,
              *(_QWORD *)v94);
          }
          v63 = v99;
          if ( (BYTE12(v117) & 1) != 0 )
          {
            v22 = 2;
            v102 = 2;
          }
        }
        if ( gCachePerInterfaceProfileCrossing )
        {
          v64 = v63 & 8;
        }
        else
        {
          v64 = (v63 & 0xE) == 8;
        }
        v100 = v64;
        if ( v22 == 2 )
        {
          goto LABEL_111;
        }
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
        memset(&v125, 0, sizeof(v125));
        v106 = a14[2];
        if ( (*(_BYTE *)(a3 + 328) & 1) == 0 )
        {
          v59 = a8;
          v60 = a11;
LABEL_112:
          if ( !v64 )
          {
LABEL_113:
            if ( v22 != 1
              && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
            {
              *(_DWORD *)v94 = v22;
              LODWORD(v92) = 2846;
              WPP_SF_sDD(
                WPP_GLOBAL_Control->Logger,
                0x11u,
                (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                "TlShimOptionalReauthorizeConnection",
                v92,
                *(_QWORD *)v94);
            }
            return v22;
          }
LABEL_163:
          if ( !v22 || v22 == 3 )
          {
            v91 = SpinLock;
            if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 48) & 0x8800) == 0 )
              {
                WfpAleCloseRemoteEndpointConnection(a3);
              }
            }
            else if ( (SpinLock[6] & 0x8820) == 0x20 && *((_DWORD *)v67 + 10) )
            {
              _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x800u);
              AleRequestTcpConnectionAbort(v103, a10, v61, v60, *((_DWORD *)v91 + 11), v59);
            }
          }
          goto LABEL_113;
        }
        v68 = 0LL;
        v111 = 0LL;
        if ( gAleDebugEnabled )
        {
          v68 = WfpPoolAllocNonPaged(0x16uLL, 'LelA', &v111);
          if ( !v68 )
          {
            WfpStringCchCopyA((__int64)"AleEdgeIFsCacheAction", 0x16uLL, v111);
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v125);
        while ( *(_DWORD *)(a3 + 8) )
        {
          ;
        }
        v21 = gAleDebugEnabled == 1;
        *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
        if ( v21 && !v68 )
        {
          *(_QWORD *)(a3 + 24) = v111;
        }
        if ( *(_DWORD *)(a3 + 336) != v104 )
        {
LABEL_107:
          v21 = gAleDebugEnabled == 1;
          *(_QWORD *)(a3 + 16) = 0LL;
          v114 = 0LL;
          if ( v21 )
          {
            v90 = *(void **)(a3 + 24);
            *(_QWORD *)(a3 + 24) = 0LL;
            v20 = v90;
            v114 = v90;
          }
          KeReleaseInStackQueuedSpinLock(&v125);
          if ( gAleDebugEnabled == 1 && v20 )
          {
            WfpPoolFree(&v114);
          }
          v64 = v100;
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
          *v50 = v106;
          AlepEdgeIFCacheAction(a3 + 304, a16, v66, v69, v98);
LABEL_106:
          v22 = v102;
          goto LABEL_107;
        }
        v70 = (_QWORD **)(a3 + 312);
        if ( *v50 != v106 )
        {
          v87 = *v70;
          if ( !*v70 )
          {
LABEL_247:
            v112 = 0LL;
            goto LABEL_248;
          }
          while ( 1 )
          {
            v50 = (int **)(v87 - 1);
            if ( (int *)*(v87 - 1) == v106 )
            {
              break;
            }
            v87 = (_QWORD *)*v87;
            if ( !v87 )
            {
              goto LABEL_247;
            }
          }
        }
        v112 = v50;
        if ( v50 )
        {
          if ( a16 == 1 )
          {
            *((_BYTE *)v50 + 16) = v66;
            if ( v65 == 1 )
            {
              *((_BYTE *)v50 + 17) = v66;
            }
          }
          else
          {
            *((_BYTE *)v50 + 17) = v66;
            if ( a16 == v65 )
            {
              *((_BYTE *)v50 + 16) = v66;
            }
          }
          *((_DWORD *)v50 + 5) = v98;
          goto LABEL_106;
        }
LABEL_248:
        if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v112) )
        {
          v88 = v112;
          if ( v112 )
          {
            *(_OWORD *)v112 = 0LL;
            v88[2] = 0LL;
            *v88 = v106;
            AlepEdgeIFCacheAction((__int64)v88, a16, v66, v69, v98);
            *++v89 = *v70;
            *v70 = v89;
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
    LODWORD(v116[0]) = 4097;
    WfpAleReauthorizeConnection(
      SpinLock,
      v103,
      a3,
      1,
      a10,
      a7,
      a6,
      a11,
      a8,
      v95,
      a9,
      a17,
      a18,
      v72,
      a15,
      v99,
      v76,
      a12,
      a13,
      a19,
      0LL,
      (__int64)v116);
    v22 = 3;
    if ( v73 == 2 )
    {
      return 0;
    }
  }
  return v22;
}
