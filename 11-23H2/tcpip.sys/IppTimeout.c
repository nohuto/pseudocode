/*
 * XREFs of IppTimeout
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppEchoRequestSetTimeout
 *     IppEnumerateAdaptiveTableEntry
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppMfeSetTimeOut
 *     IppPathSetStartOrContinueTimer
 *     IppPersistNetworkTable
 *     IppPhysicalInterfaceRequestSetTimeout
 *     IppProtocolMarkScheduledTimersSpurious
 *     IppPrunePathSetUnderLock
 *     IppReassemblyTimeout
 *     IppRefreshSitePrefixLifetimeHelper
 *     IppRemoveLocalEphemeralAddressUnderLock
 *     IppRouteTimeout
 *     IppTimerEvaluateMode
 *     IppTimerGetNextExpirationTick
 *     IppTimerReschedule
 *     McTemplateK0qqqqxxq_EtwWriteTransfer
 *     RtlAcquireScalableWriteLockAtDpcLevel
 *     TtFireTimerEx
 */

void __fastcall IppTimeout(_KDPC *Dpc, PVOID DeferredContext, __int64 SystemArgument1, PVOID SystemArgument2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r15
  volatile signed __int32 **v9; // r15
  volatile signed __int32 *j; // r13
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r12
  volatile signed __int32 **v14; // r12
  volatile signed __int32 *k; // r13
  int v16; // edx
  char v17; // si
  int NextExpirationTick; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  volatile signed __int32 *v21; // rsi
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // edx
  _DWORD *v27; // rcx
  int v28; // ebx
  __int64 v29; // rdx
  int v30; // ecx
  char v31; // bl
  volatile signed __int32 *v32; // rsi
  int v33; // ecx
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rcx
  int v37; // ecx
  int v38; // ecx
  char v39; // bl
  void **v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rax
  volatile signed __int32 **v49; // r8
  volatile signed __int32 *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  volatile signed __int32 **v54; // r8
  volatile signed __int32 *v55; // rbx
  int v56; // ecx
  void **v57; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  __int128 v59; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v60; // [rsp+70h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v61; // [rsp+80h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE v62; // [rsp+98h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v63; // [rsp+B0h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v64; // [rsp+C8h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v65; // [rsp+E0h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE v66; // [rsp+F8h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE v67; // [rsp+110h] [rbp+8h] BYREF
  _KLOCK_QUEUE_HANDLE v68; // [rsp+128h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE v69; // [rsp+140h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE v70; // [rsp+158h] [rbp+50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+68h] BYREF
  _KLOCK_QUEUE_HANDLE v72; // [rsp+188h] [rbp+80h] BYREF
  __int128 v73; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v74; // [rsp+1B0h] [rbp+A8h]
  __int128 v75; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v76; // [rsp+1D0h] [rbp+C8h]

  IppTimerLastTimerFiredInterruptTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  HIDWORD(v4) = SharedUserData.InterruptTime.High1Time;
  IppTimerProtocolTimersProcessed = 0;
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( unk_1C0222706 < 0 )
  {
    LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      v4,
      (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      SystemArgument1,
      0,
      v4,
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  }
  if ( (_BYTE)Ipv4Global )
  {
    memset(&v63, 0, sizeof(v63));
    _InterlockedAdd(&dword_1C0219760, 1u);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0219760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v63);
      _InterlockedAdd(&dword_1C0219760, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    v8 = 0LL;
    for ( i = 0; i < dword_1C021974C; v8 = i )
    {
      v9 = (volatile signed __int32 **)(qword_1C0219750 + 16 * v8);
      for ( j = *v9; j != (volatile signed __int32 *)v9; j = *(volatile signed __int32 **)j )
      {
        v32 = j - 12;
        _InterlockedAdd(j - 4, 1u);
        _InterlockedDecrement(&dword_1C0219760);
        v33 = *((_DWORD *)j + 260);
        memset(&v64, 0, sizeof(v64));
        if ( v33 && (int)v5 - v33 >= 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)(j + 180), &v64);
          IppPrunePathSetUnderLock((__int64)(j - 12), (__int64)(j + 180), 0x3E8u);
          *((_DWORD *)j + 260) = 0;
          IppPathSetStartOrContinueTimer((_DWORD *)j + 180, v5, 0LL);
          v44 = *((_QWORD *)v32 + 5);
          ++IppTimerProtocolTimersProcessed;
          ++*(_DWORD *)(v44 + 22800);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
        }
        v34 = *((_DWORD *)v32 + 384);
        memset(&v65, 0, sizeof(v65));
        if ( v34 && (int)v5 - v34 >= 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)(v32 + 304), &v65);
          IppPrunePathSetUnderLock((__int64)(j - 12), (__int64)(v32 + 304), 0x3E8u);
          *((_DWORD *)v32 + 384) = 0;
          IppPathSetStartOrContinueTimer((_DWORD *)v32 + 304, v5, 0LL);
          v45 = *((_QWORD *)v32 + 5);
          ++IppTimerProtocolTimersProcessed;
          ++*(_DWORD *)(v45 + 22800);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
        }
        v35 = *((_DWORD *)v32 + 34);
        if ( v35 && v35 - (int)v5 > 0 )
        {
          LOBYTE(v6) = 0;
        }
        else
        {
          v42 = v5 + 21600;
          LOBYTE(v6) = 1;
          if ( (_DWORD)v5 == -21600 )
          {
            v42 = 1;
          }
          *((_DWORD *)v32 + 34) = v42;
          ++*(_DWORD *)(*((_QWORD *)v32 + 5) + 22804LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v7) = _InterlockedExchange(v32 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C0214B20[0])(
          v32 + 36,
          (unsigned int)v5,
          v6,
          v7);
        v36 = *((_QWORD *)v32 + 65);
        v59 = 0LL;
        memset(&v66, 0, sizeof(v66));
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v36) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)(v32 + 48), &v66);
          v46 = TtFireTimerEx(*((_QWORD *)v32 + 65), v5, &v59);
          while ( 1 )
          {
            v47 = v59;
            if ( (__int128 *)v59 == &v59 )
            {
              break;
            }
            if ( *(__int128 **)(v59 + 8) != &v59
              || (v48 = *(_QWORD *)v59, *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59) )
            {
LABEL_137:
              __fastfail(3u);
            }
            *(_QWORD *)&v59 = *(_QWORD *)v59;
            *(_QWORD *)(v48 + 8) = &v59;
            IppRouteTimeout((__int64)(j - 12), v47 - 72);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
          if ( v46 )
          {
            *(_DWORD *)(*((_QWORD *)v32 + 5) + 22848LL) += v46;
            IppTimerProtocolTimersProcessed += v46;
          }
        }
        v37 = *((_DWORD *)v32 + 168);
        if ( v37 && (int)v5 - v37 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v32 + 80);
          *((_DWORD *)v32 + 168) = 0;
          v49 = (volatile signed __int32 **)*((_QWORD *)v32 + 81);
          if ( v49 != (volatile signed __int32 **)(v32 + 162) )
          {
            do
            {
              v50 = *v49;
              IppRefreshSitePrefixLifetimeHelper(v5, (__int64)(v32 + 160), (__int64)v49, 0xFFFFFFFF);
              v49 = (volatile signed __int32 **)v50;
            }
            while ( v50 != v32 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v32 + 80);
        }
        IppMfeSetTimeOut((__int64)(j - 12), v5);
        *(_QWORD *)&v74 = 0LL;
        DWORD2(v74) = 0;
        memset(&v61, 0, sizeof(v61));
        v73 = 0LL;
        if ( *((int **)v32 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32 + 208, &v61);
          while ( *((_DWORD *)v32 + 418) )
          {
            ;
          }
          v38 = *((_DWORD *)v32 + 426);
          if ( v38 && (int)v5 - v38 >= 0 || (v32[429] & 1) != 0 )
          {
            v73 = 0LL;
            v74 = 0LL;
            while ( 1 )
            {
              v40 = IppEnumerateAdaptiveTableEntry((void **)v32 + 210, (ULONG *)&v73);
              if ( !v40 )
              {
                break;
              }
              if ( (unsigned __int64)(*((_QWORD *)*(v40 - 5) + 3) - 2LL) < 2 )
              {
                IppRemoveLocalEphemeralAddressUnderLock((__int64)(v40 - 9));
              }
            }
            *((_DWORD *)v32 + 429) &= ~1u;
            *((_DWORD *)v32 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer((_DWORD *)v32 + 416, v5, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
            ++*(_DWORD *)(*((_QWORD *)v32 + 5) + 22856LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
          }
        }
        memset(&v67, 0, sizeof(v67));
        _InterlockedAdd(&dword_1C0219760, 1u);
        if ( !KeTestSpinLock(&SpinLock) )
        {
          _InterlockedDecrement(&dword_1C0219760);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v67);
          _InterlockedAdd(&dword_1C0219760, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
        }
        v39 = v32[16] & 1;
        if ( *((int *)v32 + 8) <= 0 )
        {
LABEL_138:
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd(v32 + 8, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v32 + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)(j - 12));
        }
        if ( v39 )
        {
          break;
        }
      }
      ++i;
    }
    _InterlockedDecrement(&dword_1C0219760);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C021A158) )
    {
      IppReassemblyTimeout((__int64)&Ipv4Global, v5);
    }
    IppEchoRequestSetTimeout((__int64)&Ipv4Global, v5);
    IppPhysicalInterfaceRequestSetTimeout((__int64)&Ipv4Global, v5);
  }
  if ( !(_BYTE)Ipv6Global )
  {
    goto LABEL_23;
  }
  memset(&v68, 0, sizeof(v68));
  _InterlockedAdd(&dword_1C0213D90, 1u);
  if ( !KeTestSpinLock(&qword_1C0213D88) )
  {
    _InterlockedDecrement(&dword_1C0213D90);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v68);
    _InterlockedAdd(&dword_1C0213D90, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
  }
  v13 = 0LL;
  for ( i = 0; i < dword_1C0213D7C; v13 = i )
  {
    v14 = (volatile signed __int32 **)(qword_1C0213D80 + 16 * v13);
    for ( k = *v14; k != (volatile signed __int32 *)v14; k = *(volatile signed __int32 **)k )
    {
      v21 = k - 12;
      _InterlockedAdd(k - 4, 1u);
      _InterlockedDecrement(&dword_1C0213D90);
      v22 = *((_DWORD *)k + 260);
      memset(&v69, 0, sizeof(v69));
      if ( v22 && (int)v5 - v22 >= 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)(k + 180), &v69);
        IppPrunePathSetUnderLock((__int64)(k - 12), (__int64)(k + 180), 0x3E8u);
        *((_DWORD *)k + 260) = 0;
        IppPathSetStartOrContinueTimer((_DWORD *)k + 180, v5, 0LL);
        v51 = *((_QWORD *)v21 + 5);
        ++IppTimerProtocolTimersProcessed;
        ++*(_DWORD *)(v51 + 22800);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
      }
      v23 = *((_DWORD *)v21 + 384);
      memset(&v70, 0, sizeof(v70));
      if ( v23 && (int)v5 - v23 >= 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)(v21 + 304), &v70);
        IppPrunePathSetUnderLock((__int64)(k - 12), (__int64)(v21 + 304), 0x3E8u);
        *((_DWORD *)v21 + 384) = 0;
        IppPathSetStartOrContinueTimer((_DWORD *)v21 + 304, v5, 0LL);
        v52 = *((_QWORD *)v21 + 5);
        ++IppTimerProtocolTimersProcessed;
        ++*(_DWORD *)(v52 + 22800);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
      }
      v24 = *((_DWORD *)v21 + 34);
      if ( v24 && v24 - (int)v5 > 0 )
      {
        LOBYTE(v11) = 0;
      }
      else
      {
        v43 = v5 + 21600;
        LOBYTE(v11) = 1;
        if ( (_DWORD)v5 == -21600 )
        {
          v43 = 1;
        }
        *((_DWORD *)v21 + 34) = v43;
        ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 22804LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v12) = _InterlockedExchange(v21 + 35, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C020F150[0])(
        v21 + 36,
        (unsigned int)v5,
        v11,
        v12);
      v25 = *((_QWORD *)v21 + 65);
      v60 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v25) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 24, &LockHandle);
        v26 = 0;
        if ( *((int *)v21 + 50) >= 0 )
        {
          v27 = v21 + 64;
          do
          {
            while ( *v27 )
            {
              ;
            }
            ++v26;
            v27 += 16;
          }
          while ( v26 <= *((_DWORD *)v21 + 50) );
        }
        v28 = TtFireTimerEx(*((_QWORD *)v21 + 65), v5, &v60);
        while ( 1 )
        {
          v29 = v60;
          if ( (__int128 *)v60 == &v60 )
          {
            break;
          }
          if ( *(__int128 **)(v60 + 8) != &v60 )
          {
            goto LABEL_137;
          }
          v53 = *(_QWORD *)v60;
          if ( *(_QWORD *)(*(_QWORD *)v60 + 8LL) != (_QWORD)v60 )
          {
            goto LABEL_137;
          }
          *(_QWORD *)&v60 = *(_QWORD *)v60;
          *(_QWORD *)(v53 + 8) = &v60;
          IppRouteTimeout((__int64)(k - 12), v29 - 72);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v28 )
        {
          *(_DWORD *)(*((_QWORD *)v21 + 5) + 22848LL) += v28;
          IppTimerProtocolTimersProcessed += v28;
        }
      }
      v30 = *((_DWORD *)v21 + 168);
      if ( v30 && (int)v5 - v30 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 80);
        *((_DWORD *)v21 + 168) = 0;
        v54 = (volatile signed __int32 **)*((_QWORD *)v21 + 81);
        if ( v54 != (volatile signed __int32 **)(v21 + 162) )
        {
          do
          {
            v55 = *v54;
            IppRefreshSitePrefixLifetimeHelper(v5, (__int64)(v21 + 160), (__int64)v54, 0xFFFFFFFF);
            v54 = (volatile signed __int32 **)v55;
          }
          while ( v55 != v21 + 162 );
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21 + 80);
      }
      IppMfeSetTimeOut((__int64)(k - 12), v5);
      *(_QWORD *)&v76 = 0LL;
      DWORD2(v76) = 0;
      memset(&v62, 0, sizeof(v62));
      v75 = 0LL;
      if ( *((int **)v21 + 5) == &Ipv4Global )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 208, &v62);
        while ( *((_DWORD *)v21 + 418) )
        {
          ;
        }
        v56 = *((_DWORD *)v21 + 426);
        if ( v56 && (int)v5 - v56 >= 0 || (v21[429] & 1) != 0 )
        {
          v75 = 0LL;
          v76 = 0LL;
          while ( 1 )
          {
            v57 = IppEnumerateAdaptiveTableEntry((void **)v21 + 210, (ULONG *)&v75);
            if ( !v57 )
            {
              break;
            }
            if ( (unsigned __int64)(*((_QWORD *)*(v57 - 5) + 3) - 2LL) < 2 )
            {
              IppRemoveLocalEphemeralAddressUnderLock((__int64)(v57 - 9));
            }
          }
          *((_DWORD *)v21 + 429) &= ~1u;
          *((_DWORD *)v21 + 426) = 0;
          IppEphemeralLoopbackAddressSetStartOrContinueTimer((_DWORD *)v21 + 416, v5, 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
          ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 22856LL);
          ++IppTimerProtocolTimersProcessed;
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
        }
      }
      memset(&v72, 0, sizeof(v72));
      _InterlockedAdd(&dword_1C0213D90, 1u);
      if ( !KeTestSpinLock(&qword_1C0213D88) )
      {
        _InterlockedDecrement(&dword_1C0213D90);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v72);
        _InterlockedAdd(&dword_1C0213D90, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
      }
      v31 = v21[16] & 1;
      if ( *((int *)v21 + 8) <= 0 )
      {
        goto LABEL_138;
      }
      if ( _InterlockedExchangeAdd(v21 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v21 + 16),
          IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)(k - 12));
      }
      if ( v31 )
      {
        break;
      }
    }
    ++i;
  }
  _InterlockedDecrement(&dword_1C0213D90);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C0214788) )
  {
    IppReassemblyTimeout((__int64)&Ipv6Global, v5);
  }
  IppEchoRequestSetTimeout((__int64)&Ipv6Global, v5);
  IppPhysicalInterfaceRequestSetTimeout((__int64)&Ipv6Global, v5);
LABEL_23:
  while ( 1 )
  {
    v16 = dword_1C02228C0;
    if ( (dword_1C02228C0 & 1) != 0 )
    {
      break;
    }
    if ( _InterlockedCompareExchange(&dword_1C02228C0, dword_1C02228C0 + 2, dword_1C02228C0) == v16 )
    {
      if ( (unsigned int)v5 >= dword_1C0224010 )
      {
        v41 = v5 + 7200;
        if ( (_DWORD)v5 == -7200 )
        {
          v41 = 1;
        }
        dword_1C0224010 = v41;
        IppPersistNetworkTable();
      }
      if ( _InterlockedExchangeAdd(&dword_1C02228C0, 0xFFFFFFFE) == 3 )
      {
        KeSetEvent(&Object, 0, 0);
      }
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
    {
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv4Global);
    }
    if ( (_BYTE)Ipv6Global )
    {
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv6Global);
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
  {
    ++IppTimerForcedRescheduleEpisodes;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode(v5);
  v17 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  NextExpirationTick = IppTimerGetNextExpirationTick(v5, v17);
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( NextExpirationTick && (!IppTimerNextExpirationTick || NextExpirationTick - IppTimerNextExpirationTick < 0) )
  {
    IppTimerNextExpirationTick = NextExpirationTick;
  }
  LOBYTE(v19) = v17;
  IppTimerReschedule((unsigned int)v5, v19, v20);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
