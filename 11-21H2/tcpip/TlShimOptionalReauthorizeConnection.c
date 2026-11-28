/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C000DC60
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000E74C (WfpAleReauthorizeConnection.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     AlepEdgeIFCacheAction @ 0x1C00AD598 (AlepEdgeIFCacheAction.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0156508 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0161FA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WPP_SF_qIDDd @ 0x1C0162044 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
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
  int v22; // edi
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // r13
  unsigned int ProfileIdFromPacketInbound; // r12d
  int v28; // r14d
  unsigned int v29; // eax
  int v30; // edi
  int v31; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v33; // r12
  _QWORD **v34; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // rdi
  KIRQL v37; // r12
  _QWORD *v38; // rax
  volatile signed __int32 *v39; // rbx
  int v40; // ebx
  KIRQL v41; // r12
  _QWORD **v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rdi
  KIRQL v45; // r12
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rbx
  __int64 v48; // r14
  char v49; // bl
  _QWORD *v50; // r13
  __int64 v51; // rdi
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rdi
  int v56; // r12d
  int v57; // ecx
  int v58; // r12d
  __int16 v59; // bx
  int v60; // edi
  unsigned __int16 v61; // r14
  int v62; // eax
  unsigned int v63; // r12d
  char v64; // cl
  int v65; // ebx
  unsigned __int8 v66; // di
  __int64 v67; // rdx
  __int64 v68; // r12
  __int64 v69; // r14
  int v70; // ecx
  _QWORD *v71; // rax
  __int64 result; // rax
  _QWORD *v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  char v76; // bl
  bool v77; // r14
  __int64 v78; // rdi
  char v79; // al
  char v80; // al
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v82; // rdx
  __int64 v83; // r8
  PVOID v84; // rcx
  int v85; // edi
  __int64 v86; // r8
  _QWORD *v87; // rax
  char v88; // cl
  _SLIST_ENTRY *v89; // r14
  __int64 ListIndex; // rdi
  _QWORD *v91; // rcx
  _QWORD *v92; // rcx
  _QWORD *v93; // rcx
  __int64 v94; // rax
  PKSPIN_LOCK v95; // rcx
  int v96; // [rsp+48h] [rbp-E8h]
  int v97; // [rsp+B0h] [rbp-80h]
  char v98; // [rsp+B0h] [rbp-80h]
  unsigned int v99; // [rsp+B4h] [rbp-7Ch]
  int v100; // [rsp+B8h] [rbp-78h]
  int v101; // [rsp+BCh] [rbp-74h]
  unsigned __int16 v102; // [rsp+C0h] [rbp-70h]
  int v103; // [rsp+C4h] [rbp-6Ch]
  unsigned int v104; // [rsp+C8h] [rbp-68h]
  int v105; // [rsp+D4h] [rbp-5Ch] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp-58h]
  __int64 v107; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v108; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v109; // [rsp+F0h] [rbp-40h] BYREF
  _OWORD *v110; // [rsp+F8h] [rbp-38h] BYREF
  PVOID Context; // [rsp+100h] [rbp-30h] BYREF
  __int64 v112; // [rsp+108h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v113; // [rsp+110h] [rbp-20h] BYREF
  __int64 v114[2]; // [rsp+128h] [rbp-8h] BYREF
  __int128 v115; // [rsp+138h] [rbp+8h]
  int v116; // [rsp+148h] [rbp+18h]
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+150h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+168h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+180h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v120; // [rsp+198h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+1C8h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v123; // [rsp+1E0h] [rbp+B0h] BYREF

  v20 = 0LL;
  v97 = a4;
  v102 = a2;
  v21 = (*(_DWORD *)(a3 + 52) & 0x80000) == 0;
  v22 = a4;
  SpinLock = a1;
  v101 = 1;
  v103 = 0;
  *(_OWORD *)v114 = 0LL;
  v116 = 0;
  v115 = 0LL;
  if ( !v21 )
  {
    v22 = a4 | 0x200;
    v97 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFF7FFFF);
  }
  v105 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), &v105)
      || (v103 = v105, v105 != *(_DWORD *)(a5 + 48)) )
    {
      v97 = v22 | 1;
    }
  }
  if ( a16 == 1 || (v24 = 0LL, a16) )
  {
    v24 = a13;
    v25 = 0LL;
    if ( a16 != 1 )
      v24 = 0LL;
  }
  else
  {
    v25 = a12;
  }
  v26 = a14;
  ProfileIdFromPacketInbound = 0;
  Context = 0LL;
  v99 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 20LL) == 131 )
  {
    if ( v25 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a14,
                                             a10,
                                             0,
                                             v25,
                                             (__int64)&Context,
                                             0LL);
      v84 = Context;
      v85 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)Context + 14);
        v99 = ProfileIdFromPacketInbound;
        IppDereferenceInterface(Context);
      }
      if ( v85 == -1073741802 || v85 == -1073741267 )
      {
        LOBYTE(v83) = 1;
        IppResolveNeighbor(v25, 0LL, v83, 0LL);
      }
      if ( !ProfileIdFromPacketInbound && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 24LL) == 14 )
      {
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v84, v82);
        v99 = ProfileIdFromPacketInbound;
      }
    }
    else if ( v24 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, v24);
      v99 = ProfileIdFromPacketInbound;
    }
    goto LABEL_61;
  }
  if ( v25 || !v24 )
    goto LABEL_132;
  v28 = *(_DWORD *)(v24 + 272);
  v29 = 0;
  v99 = 0;
  v30 = 0;
  v100 = 0;
  v31 = 0;
  if ( v28 )
  {
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v33 = KfRaiseIrql(2u);
    memset(&v117, 0, sizeof(v117));
    _InterlockedIncrement(&dword_1C020FFE0);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedDecrement(&dword_1C020FFE0);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v117);
      _InterlockedIncrement(&dword_1C020FFE0);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
    }
    v34 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
    v35 = *v34;
    if ( *v34 == v34 )
    {
LABEL_182:
      _InterlockedDecrement(&dword_1C020FFE0);
      KeLowerIrql(v33);
      goto LABEL_34;
    }
    while ( 1 )
    {
      v36 = v35 - 6;
      if ( *((_DWORD *)v35 - 12) == ThreadObjectCompartmentId )
        break;
      v35 = (_QWORD *)*v35;
      if ( v35 == v34 )
      {
        v30 = 0;
        goto LABEL_182;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v36 + 8);
    _InterlockedDecrement(&dword_1C020FFE0);
    KeLowerIrql(v33);
    if ( v36 )
    {
      v37 = KfRaiseIrql(2u);
      memset(&v118, 0, sizeof(v118));
      _InterlockedIncrement((volatile signed __int32 *)v36 + 38);
      if ( !KeTestSpinLock(v36 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v36 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v36 + 18, &v118);
        _InterlockedIncrement((volatile signed __int32 *)v36 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
      }
      v38 = (_QWORD *)v36[20];
      if ( v38 == v36 + 20 )
      {
LABEL_183:
        v39 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v39 = (volatile signed __int32 *)(v38 - 22);
          if ( *((_DWORD *)v38 - 42) == v28 )
            break;
          v38 = (_QWORD *)*v38;
          if ( v38 == v36 + 20 )
            goto LABEL_183;
        }
        _InterlockedIncrement(v39 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v36 + 38);
      KeLowerIrql(v37);
      if ( *((int *)v36 + 8) <= 0 )
        goto LABEL_184;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v36[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v36);
      if ( v39 )
      {
        v30 = 1;
        v99 = *((_DWORD *)v39 + 14);
        v100 = 1;
        if ( *((int *)v39 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v39 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v39 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v39);
LABEL_34:
          v40 = **(_DWORD **)a14;
          if ( !v40 )
            v40 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v41 = KfRaiseIrql(2u);
          memset(&v119, 0, sizeof(v119));
          _InterlockedIncrement(dword_1C0209DE0);
          if ( !KeTestSpinLock(&qword_1C0209DD8) )
          {
            _InterlockedDecrement(dword_1C0209DE0);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v119);
            _InterlockedIncrement(dword_1C0209DE0);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
          }
          v42 = (_QWORD **)(qword_1C0209DD0 + 16LL * (v40 & (unsigned int)(dword_1C0209DCC - 1)));
          v43 = *v42;
          if ( *v42 == v42 )
          {
LABEL_188:
            _InterlockedDecrement(dword_1C0209DE0);
            KeLowerIrql(v41);
            v29 = 0;
            v31 = 0;
LABEL_56:
            if ( v30 )
            {
              if ( !v31 )
              {
                ProfileIdFromPacketInbound = v99;
                v26 = a14;
                goto LABEL_61;
              }
            }
            else if ( v31 )
            {
              v26 = a14;
              ProfileIdFromPacketInbound = v29;
              v99 = v29;
              goto LABEL_61;
            }
            ProfileIdFromPacketInbound = v99;
            v26 = a14;
            if ( v99 < v29 )
              goto LABEL_60;
            goto LABEL_59;
          }
          while ( 1 )
          {
            v44 = v43 - 6;
            if ( *((_DWORD *)v43 - 12) == v40 )
              break;
            v43 = (_QWORD *)*v43;
            if ( v43 == v42 )
            {
              v30 = v100;
              goto LABEL_188;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v44 + 8);
          _InterlockedDecrement(dword_1C0209DE0);
          KeLowerIrql(v41);
          if ( v44 )
          {
            v45 = KfRaiseIrql(2u);
            memset(&v120, 0, sizeof(v120));
            _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
            if ( !KeTestSpinLock(v44 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 18, &v120);
              _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v120);
            }
            v46 = (_QWORD *)v44[20];
            if ( v46 == v44 + 20 )
            {
LABEL_189:
              v47 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v47 = (volatile signed __int32 *)(v46 - 22);
                if ( *((_DWORD *)v46 - 42) == v28 )
                  break;
                v46 = (_QWORD *)*v46;
                if ( v46 == v44 + 20 )
                  goto LABEL_189;
              }
              _InterlockedIncrement(v47 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
            KeLowerIrql(v45);
            if ( *((int *)v44 + 8) <= 0 )
              goto LABEL_190;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v44[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v44);
            if ( v47 )
            {
              v31 = 1;
              v29 = *((_DWORD *)v47 + 14);
              v104 = v29;
              if ( *((int *)v47 + 38) > 0 )
              {
                if ( _InterlockedExchangeAdd(v47 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v47 + 18),
                    IppCleanupInterfaceWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v47);
                  v29 = v104;
                  v31 = 1;
                }
                goto LABEL_55;
              }
LABEL_190:
              KeBugCheck(0x1Cu);
            }
          }
          v31 = 0;
          v29 = 0;
LABEL_55:
          v30 = v100;
          goto LABEL_56;
        }
LABEL_184:
        KeBugCheck(0x1Cu);
      }
    }
    v30 = 0;
    goto LABEL_34;
  }
LABEL_59:
  ProfileIdFromPacketInbound = v29;
LABEL_60:
  v99 = ProfileIdFromPacketInbound;
  if ( !v30 )
  {
    v99 = ProfileIdFromPacketInbound;
    if ( !v31 )
    {
LABEL_132:
      ProfileIdFromPacketInbound = *(_DWORD *)(v26 + 56);
      v99 = ProfileIdFromPacketInbound;
    }
  }
LABEL_61:
  v48 = *(_QWORD *)(v26 + 16);
  v49 = 0;
  v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  v50 = (_QWORD *)(a3 + 304);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v21 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      v51 = 0LL;
      v107 = 0LL;
      if ( gAleDebugEnabled )
      {
        v51 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v107);
        if ( !v51 )
          WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v107);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      v21 = gAleDebugEnabled == 1;
      *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
      if ( v21 && !v51 )
        *(_QWORD *)(a3 + 24) = v107;
      v52 = (__int64 *)(a3 + 312);
      if ( a3 != -312 )
      {
        while ( 1 )
        {
          v53 = *(v52 - 1);
          if ( v53 == v48 )
            break;
          v52 = (__int64 *)*v52;
          if ( !v52 )
            goto LABEL_70;
        }
        v54 = *((unsigned int *)v52 + 3);
        if ( (_DWORD)v54 != ProfileIdFromPacketInbound )
        {
          v49 = 1;
          *((_WORD *)v52 + 4) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v54, a3, v53, v54, ProfileIdFromPacketInbound);
          }
        }
      }
LABEL_70:
      v21 = gAleDebugEnabled == 1;
      v55 = 0LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      v108 = 0LL;
      if ( v21 )
      {
        v55 = *(_QWORD *)(a3 + 24);
        v108 = v55;
        *(_QWORD *)(a3 + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v55 )
      {
        WfpPoolFree(&v108);
        v108 = 0LL;
      }
    }
    else
    {
      v86 = *(unsigned int *)(a3 + 332);
      if ( ProfileIdFromPacketInbound != (_DWORD)v86 )
      {
        v49 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v86, a3, 0LL, v86, ProfileIdFromPacketInbound);
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x8000) != 0
    && ProfileIdFromPacketInbound
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a3, ProfileIdFromPacketInbound) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFFF7FFF);
  }
  if ( v49 )
  {
    v97 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
        __debugbreak();
    }
  }
  v56 = v97;
  if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    v56 = v97 | 0x80;
    v97 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x800000) != 0 )
  {
    v56 |= 0x4000u;
    v97 = v56;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFF7FFFFF);
  }
  if ( v56 )
  {
    if ( (v56 & 1) != 0 )
    {
      v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
      v73 = 0LL;
      memset(&v122, 0, sizeof(v122));
      if ( !v21 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v122);
        if ( v103 != *(_DWORD *)(a3 + 336) )
        {
          *(_WORD *)(a3 + 320) = 0;
          v73 = *(_QWORD **)(a3 + 312);
          *(_QWORD *)(a3 + 312) = 0LL;
          *(_DWORD *)(a3 + 336) = v103;
          *v50 = 0LL;
          *(_DWORD *)(a3 + 324) = 0;
        }
        AleReleaseEndpointLock(a3, &v122);
        while ( v73 )
        {
          v89 = (_SLIST_ENTRY *)(v73 - 1);
          LODWORD(v74) = HIDWORD(KeGetPcr()[1].LockArray);
          v73 = (_QWORD *)*v73;
          ListIndex = PplpRetrieveListIndex(gEdgeIFPPLookasideList, v74);
          ++*(_DWORD *)(ListIndex + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v89);
          }
          else
          {
            ++*(_DWORD *)(ListIndex + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(ListIndex + 56))(v89, ListIndex);
          }
        }
      }
    }
    v57 = v97;
    v58 = a16;
LABEL_83:
    v59 = a8;
    v60 = a11;
    v61 = a7;
    v62 = WfpAleReauthorizeConnection(
            SpinLock,
            a10,
            a7,
            a6,
            a11,
            a8,
            v96,
            a9,
            a17,
            a18,
            a14,
            a15,
            v57,
            v58,
            a12,
            a13,
            a19,
            a20,
            (__int64)v114);
    if ( (v97 & 1) != 0 )
      *(_DWORD *)(a3 + 408) = v103;
    if ( v62 < 0 )
    {
      if ( (v116 & 0x20000000) == 0 || (v101 = 3, v58 != 1) )
        v101 = 0;
      if ( (BYTE12(v115) & 1) != 0 )
      {
        v63 = 2;
        v101 = 2;
      }
      else
      {
        v63 = v101;
      }
    }
    else
    {
      v63 = 1;
    }
    if ( gCachePerInterfaceProfileCrossing )
      v64 = v97 & 8;
    else
      v64 = (v97 & 0xE) == 8;
    v98 = v64;
    if ( v63 == 2 )
      goto LABEL_111;
    if ( !gCachePerInterfaceProfileCrossing && v64 )
    {
      v67 = a14;
      goto LABEL_153;
    }
    v65 = (*(_DWORD *)(a3 + 48) & 0x100000) == 0;
    if ( v63 == 1 )
    {
      v66 = 1;
    }
    else if ( v63 )
    {
      v66 = 3;
    }
    else
    {
      v66 = 2;
    }
    v67 = a14;
    v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
    memset(&v123, 0, sizeof(v123));
    v68 = *(_QWORD *)(a14 + 16);
    if ( v21 )
    {
      v59 = a8;
      v60 = a11;
      v63 = v101;
LABEL_112:
      if ( !v64 )
        return v63;
LABEL_153:
      if ( !v63 || v63 == 3 )
      {
        v95 = SpinLock;
        if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 48) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(a3, v67);
        }
        else if ( (SpinLock[6] & 0x8820) == 0x20 )
        {
          if ( *(_DWORD *)(v67 + 40) )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x800u);
            AleRequestTcpConnectionAbort(v102, a10, v61, v60, *((_DWORD *)v95 + 11), v59);
          }
        }
      }
      return v63;
    }
    v69 = 0LL;
    v109 = 0LL;
    if ( gAleDebugEnabled )
    {
      v69 = WfpPoolAllocNonPaged(22LL, 1281715265LL, &v109);
      if ( !v69 )
        WfpStringCchCopyA("AleEdgeIFsCacheAction", 22LL, v109);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v123);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v21 = gAleDebugEnabled == 1;
    *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
    if ( v21 && !v69 )
      *(_QWORD *)(a3 + 24) = v109;
    if ( *(_DWORD *)(a3 + 336) != v103 )
    {
LABEL_107:
      v21 = gAleDebugEnabled == 1;
      *(_QWORD *)(a3 + 16) = 0LL;
      v112 = 0LL;
      if ( v21 )
      {
        v94 = *(_QWORD *)(a3 + 24);
        *(_QWORD *)(a3 + 24) = 0LL;
        v20 = v94;
        v112 = v94;
      }
      KeReleaseInStackQueuedSpinLock(&v123);
      if ( gAleDebugEnabled == 1 && v20 )
        WfpPoolFree(&v112);
      v63 = v101;
      v64 = v98;
      v61 = a7;
      v60 = a11;
      v59 = a8;
LABEL_111:
      v67 = a14;
      goto LABEL_112;
    }
    v70 = a16;
    if ( !*v50 )
    {
      *v50 = v68;
      if ( a16 == 1 )
      {
        *(_BYTE *)(a3 + 320) = v66;
        if ( v65 == 1 )
          *(_BYTE *)(a3 + 321) = v66;
      }
      else
      {
        *(_BYTE *)(a3 + 321) = v66;
        if ( a16 == v65 )
          *(_BYTE *)(a3 + 320) = v66;
      }
      *(_DWORD *)(a3 + 324) = v99;
      goto LABEL_107;
    }
    if ( *v50 == v68 )
    {
      v71 = (_QWORD *)(a3 + 304);
    }
    else
    {
      v91 = *(_QWORD **)(a3 + 312);
      if ( !v91 )
      {
LABEL_248:
        v110 = 0LL;
        goto LABEL_249;
      }
      while ( 1 )
      {
        v71 = v91 - 1;
        if ( *(v91 - 1) == v68 )
          break;
        v91 = (_QWORD *)*v91;
        if ( !v91 )
          goto LABEL_248;
      }
      v70 = a16;
    }
    v110 = v71;
    if ( v71 )
    {
      if ( v70 == 1 )
      {
        *((_BYTE *)v71 + 16) = v66;
        if ( v65 == 1 )
          *((_BYTE *)v71 + 17) = v66;
      }
      else
      {
        *((_BYTE *)v71 + 17) = v66;
        if ( v70 == v65 )
          *((_BYTE *)v71 + 16) = v66;
      }
      *((_DWORD *)v71 + 5) = v99;
      goto LABEL_107;
    }
LABEL_249:
    if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v110) )
    {
      v92 = v110;
      if ( v110 )
      {
        *v110 = 0LL;
        v92[2] = 0LL;
        *v92 = v68;
        AlepEdgeIFCacheAction((_DWORD)v92, a16, v66, a16 == v65, v99);
        *++v93 = *(_QWORD *)(a3 + 312);
        *(_QWORD *)(a3 + 312) = v93;
      }
    }
    goto LABEL_107;
  }
  v75 = a14;
  v58 = a16;
  v76 = 0;
  v77 = 0;
  v21 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  v78 = *(_QWORD *)(a14 + 16);
  memset(&v113, 0, sizeof(v113));
  if ( v21 )
    goto LABEL_165;
  if ( *(_DWORD *)(a3 + 336) != v103
    || *v50 != v78
    || (a16 == 1 ? (v79 = *(_BYTE *)(a3 + 320)) : (v79 = *(_BYTE *)(a3 + 321)),
        !v79 || (v76 = v79, *(_DWORD *)(a3 + 336) != v103)) )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v113);
    if ( *(_DWORD *)(a3 + 336) == v103 )
    {
      if ( *v50 == v78 )
      {
        if ( a16 == 1 )
          v80 = *(_BYTE *)(a3 + 320);
        else
          v80 = *(_BYTE *)(a3 + 321);
        if ( v80 )
        {
          v76 = v80;
          v77 = 1;
        }
      }
      else
      {
        v87 = *(_QWORD **)(a3 + 312);
        if ( v87 )
        {
          while ( *(v87 - 1) != v78 )
          {
            v87 = (_QWORD *)*v87;
            if ( !v87 )
            {
              AleReleaseEndpointLock(a3, &v113);
              goto LABEL_165;
            }
          }
          if ( a16 == 1 )
            v88 = *(_BYTE *)(a3 + 320);
          else
            v88 = *(_BYTE *)(a3 + 321);
          if ( v88 )
            v76 = v88;
          v77 = v88 != 0;
        }
      }
    }
    AleReleaseEndpointLock(a3, &v113);
    if ( v77 )
    {
      v75 = a14;
      goto LABEL_128;
    }
LABEL_165:
    if ( a16 == 1 )
    {
      v57 = 2;
      LOBYTE(v97) = 2;
    }
    else
    {
      v57 = 4;
      LOBYTE(v97) = 4;
    }
    goto LABEL_83;
  }
LABEL_128:
  if ( v76 == 1 )
    return 1LL;
  LODWORD(v114[0]) = 4097;
  WfpAleReauthorizeConnection(
    SpinLock,
    a10,
    a7,
    a6,
    a11,
    a8,
    v96,
    a9,
    a17,
    a18,
    v75,
    a15,
    0,
    a16,
    a12,
    a13,
    a19,
    0LL,
    (__int64)v114);
  result = 3LL;
  if ( v76 == 2 )
    return 0LL;
  return result;
}
