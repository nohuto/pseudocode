/*
 * XREFs of IppTimeout @ 0x1C0014440
 * Callers:
 *     <none>
 * Callees:
 *     IppMfeSetTimeOut @ 0x1C0014C74 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0014D68 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C0014E68 (IppEchoRequestSetTimeout.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C001509C (IppProtocolMarkScheduledTimersSpurious.c)
 *     IppTimerGetNextExpirationTick @ 0x1C001511C (IppTimerGetNextExpirationTick.c)
 *     IppTimerEvaluateMode @ 0x1C0015838 (IppTimerEvaluateMode.c)
 *     IppTimerReschedule @ 0x1C0015900 (IppTimerReschedule.c)
 *     TtFireTimerEx @ 0x1C00159DC (TtFireTimerEx.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00933F8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AB7FC (IppEnumerateAdaptiveTableEntry.c)
 *     IppPersistNetworkTable @ 0x1C00C0920 (IppPersistNetworkTable.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D152C (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C00DCA5C (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C01851D8 (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x1C0185564 (IppPrunePathSetUnderLock.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0185AD4 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C018C178 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppRouteTimeout @ 0x1C0192914 (IppRouteTimeout.c)
 *     IppReassemblyTimeout @ 0x1C019C2A4 (IppReassemblyTimeout.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r15
  volatile signed __int32 **v8; // r15
  volatile signed __int32 *j; // r13
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r12
  volatile signed __int32 **v13; // r12
  volatile signed __int32 *k; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // si
  __int64 v18; // rdx
  int NextExpirationTick; // ebx
  __int64 v20; // rdx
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
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int LockArray_high; // ecx
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // ebx
  __int64 v48; // rdx
  __int64 v49; // rax
  volatile signed __int32 **v50; // r8
  volatile signed __int32 *v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  volatile signed __int32 **v55; // r8
  volatile signed __int32 *v56; // rbx
  int v57; // ecx
  __int64 v58; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  __int128 v60; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v61; // [rsp+70h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+110h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+140h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+158h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+188h] [rbp+80h] BYREF
  __int128 v74; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v75; // [rsp+1B0h] [rbp+A8h]
  __int128 v76; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v77; // [rsp+1D0h] [rbp+C8h]

  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( byte_1C0221746 < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      LockArray_high,
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      LockArray_high,
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  }
  if ( (_BYTE)Ipv4Global )
  {
    memset(&v64, 0, sizeof(v64));
    _InterlockedAdd(&dword_1C0218760, 1u);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0218760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v64);
      _InterlockedAdd(&dword_1C0218760, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
    }
    v7 = 0LL;
    for ( i = 0; i < dword_1C021874C; v7 = i )
    {
      v8 = (volatile signed __int32 **)(qword_1C0218750 + 16 * v7);
      for ( j = *v8; j != (volatile signed __int32 *)v8; j = *(volatile signed __int32 **)j )
      {
        v32 = j - 12;
        _InterlockedAdd(j - 4, 1u);
        _InterlockedDecrement(&dword_1C0218760);
        v33 = *((_DWORD *)j + 260);
        memset(&v65, 0, sizeof(v65));
        if ( v33 && (int)v4 - v33 >= 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(j + 180, &v65);
          IppPrunePathSetUnderLock(j - 12, j + 180, 1000LL);
          *((_DWORD *)j + 260) = 0;
          IppPathSetStartOrContinueTimer(j + 180, (unsigned int)v4, 0LL);
          v45 = *((_QWORD *)v32 + 5);
          ++IppTimerProtocolTimersProcessed;
          ++*(_DWORD *)(v45 + 22800);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
        }
        v34 = *((_DWORD *)v32 + 384);
        memset(&v66, 0, sizeof(v66));
        if ( v34 && (int)v4 - v34 >= 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v32 + 304, &v66);
          IppPrunePathSetUnderLock(j - 12, v32 + 304, 1000LL);
          *((_DWORD *)v32 + 384) = 0;
          IppPathSetStartOrContinueTimer(v32 + 304, (unsigned int)v4, 0LL);
          v46 = *((_QWORD *)v32 + 5);
          ++IppTimerProtocolTimersProcessed;
          ++*(_DWORD *)(v46 + 22800);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
        }
        v35 = *((_DWORD *)v32 + 34);
        if ( v35 && v35 - (int)v4 > 0 )
        {
          LOBYTE(v5) = 0;
        }
        else
        {
          v42 = v4 + 21600;
          LOBYTE(v5) = 1;
          if ( (_DWORD)v4 == -21600 )
            v42 = 1;
          *((_DWORD *)v32 + 34) = v42;
          ++*(_DWORD *)(*((_QWORD *)v32 + 5) + 22804LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v6) = _InterlockedExchange(v32 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C0213B20[0])(
          v32 + 36,
          (unsigned int)v4,
          v5,
          v6);
        v36 = *((_QWORD *)v32 + 65);
        v60 = 0LL;
        memset(&v67, 0, sizeof(v67));
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v36) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v32 + 48, &v67);
          v47 = TtFireTimerEx(*((_QWORD *)v32 + 65), (unsigned int)v4, &v60);
          while ( 1 )
          {
            v48 = v60;
            if ( (__int128 *)v60 == &v60 )
              break;
            if ( *(__int128 **)(v60 + 8) != &v60
              || (v49 = *(_QWORD *)v60, *(_QWORD *)(*(_QWORD *)v60 + 8LL) != (_QWORD)v60) )
            {
LABEL_137:
              __fastfail(3u);
            }
            *(_QWORD *)&v60 = *(_QWORD *)v60;
            *(_QWORD *)(v49 + 8) = &v60;
            IppRouteTimeout(j - 12, v48 - 72);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
          if ( v47 )
          {
            *(_DWORD *)(*((_QWORD *)v32 + 5) + 22848LL) += v47;
            IppTimerProtocolTimersProcessed += v47;
          }
        }
        v37 = *((_DWORD *)v32 + 168);
        if ( v37 && (int)v4 - v37 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v32 + 80);
          *((_DWORD *)v32 + 168) = 0;
          v50 = (volatile signed __int32 **)*((_QWORD *)v32 + 81);
          if ( v50 != (volatile signed __int32 **)(v32 + 162) )
          {
            do
            {
              v51 = *v50;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v4, v32 + 160, v50, 0xFFFFFFFFLL);
              v50 = (volatile signed __int32 **)v51;
            }
            while ( v51 != v32 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v32 + 80);
        }
        IppMfeSetTimeOut(j - 12, (unsigned int)v4);
        *(_QWORD *)&v75 = 0LL;
        DWORD2(v75) = 0;
        memset(&v62, 0, sizeof(v62));
        v74 = 0LL;
        if ( *((int **)v32 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32 + 208, &v62);
          while ( *((_DWORD *)v32 + 418) )
            ;
          v38 = *((_DWORD *)v32 + 426);
          if ( v38 && (int)v4 - v38 >= 0 || (v32[429] & 1) != 0 )
          {
            v74 = 0LL;
            v75 = 0LL;
            while ( 1 )
            {
              v40 = IppEnumerateAdaptiveTableEntry(v32 + 420, &v74);
              if ( !v40 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v40 - 72 + 32) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock();
            }
            *((_DWORD *)v32 + 429) &= ~1u;
            *((_DWORD *)v32 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v32 + 416, (unsigned int)v4, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
            ++*(_DWORD *)(*((_QWORD *)v32 + 5) + 22856LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
          }
        }
        memset(&v68, 0, sizeof(v68));
        _InterlockedAdd(&dword_1C0218760, 1u);
        if ( !KeTestSpinLock(&SpinLock) )
        {
          _InterlockedDecrement(&dword_1C0218760);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v68);
          _InterlockedAdd(&dword_1C0218760, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
        }
        v39 = v32[16] & 1;
        if ( *((int *)v32 + 8) <= 0 )
LABEL_138:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v32 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v32 + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)(j - 12));
        if ( v39 )
          break;
      }
      ++i;
    }
    _InterlockedDecrement(&dword_1C0218760);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C0219158) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v4);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
  }
  if ( !(_BYTE)Ipv6Global )
    goto LABEL_23;
  memset(&v69, 0, sizeof(v69));
  _InterlockedAdd(&dword_1C0212D90, 1u);
  if ( !KeTestSpinLock(&qword_1C0212D88) )
  {
    _InterlockedDecrement(&dword_1C0212D90);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0212D88, &v69);
    _InterlockedAdd(&dword_1C0212D90, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
  }
  v12 = 0LL;
  for ( i = 0; i < dword_1C0212D7C; v12 = i )
  {
    v13 = (volatile signed __int32 **)(qword_1C0212D80 + 16 * v12);
    for ( k = *v13; k != (volatile signed __int32 *)v13; k = *(volatile signed __int32 **)k )
    {
      v21 = k - 12;
      _InterlockedAdd(k - 4, 1u);
      _InterlockedDecrement(&dword_1C0212D90);
      v22 = *((_DWORD *)k + 260);
      memset(&v70, 0, sizeof(v70));
      if ( v22 && (int)v4 - v22 >= 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(k + 180, &v70);
        IppPrunePathSetUnderLock(k - 12, k + 180, 1000LL);
        *((_DWORD *)k + 260) = 0;
        IppPathSetStartOrContinueTimer(k + 180, (unsigned int)v4, 0LL);
        v52 = *((_QWORD *)v21 + 5);
        ++IppTimerProtocolTimersProcessed;
        ++*(_DWORD *)(v52 + 22800);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
      }
      v23 = *((_DWORD *)v21 + 384);
      memset(&v71, 0, sizeof(v71));
      if ( v23 && (int)v4 - v23 >= 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(v21 + 304, &v71);
        IppPrunePathSetUnderLock(k - 12, v21 + 304, 1000LL);
        *((_DWORD *)v21 + 384) = 0;
        IppPathSetStartOrContinueTimer(v21 + 304, (unsigned int)v4, 0LL);
        v53 = *((_QWORD *)v21 + 5);
        ++IppTimerProtocolTimersProcessed;
        ++*(_DWORD *)(v53 + 22800);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
      }
      v24 = *((_DWORD *)v21 + 34);
      if ( v24 && v24 - (int)v4 > 0 )
      {
        LOBYTE(v10) = 0;
      }
      else
      {
        v43 = v4 + 21600;
        LOBYTE(v10) = 1;
        if ( (_DWORD)v4 == -21600 )
          v43 = 1;
        *((_DWORD *)v21 + 34) = v43;
        ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 22804LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v11) = _InterlockedExchange(v21 + 35, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C020E150[0])(
        v21 + 36,
        (unsigned int)v4,
        v10,
        v11);
      v25 = *((_QWORD *)v21 + 65);
      v61 = 0LL;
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
              ;
            ++v26;
            v27 += 16;
          }
          while ( v26 <= *((_DWORD *)v21 + 50) );
        }
        v28 = TtFireTimerEx(*((_QWORD *)v21 + 65), (unsigned int)v4, &v61);
        while ( 1 )
        {
          v29 = v61;
          if ( (__int128 *)v61 == &v61 )
            break;
          if ( *(__int128 **)(v61 + 8) != &v61 )
            goto LABEL_137;
          v54 = *(_QWORD *)v61;
          if ( *(_QWORD *)(*(_QWORD *)v61 + 8LL) != (_QWORD)v61 )
            goto LABEL_137;
          *(_QWORD *)&v61 = *(_QWORD *)v61;
          *(_QWORD *)(v54 + 8) = &v61;
          IppRouteTimeout(k - 12, v29 - 72);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v28 )
        {
          *(_DWORD *)(*((_QWORD *)v21 + 5) + 22848LL) += v28;
          IppTimerProtocolTimersProcessed += v28;
        }
      }
      v30 = *((_DWORD *)v21 + 168);
      if ( v30 && (int)v4 - v30 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 80);
        *((_DWORD *)v21 + 168) = 0;
        v55 = (volatile signed __int32 **)*((_QWORD *)v21 + 81);
        if ( v55 != (volatile signed __int32 **)(v21 + 162) )
        {
          do
          {
            v56 = *v55;
            IppRefreshSitePrefixLifetimeHelper((unsigned int)v4, v21 + 160, v55, 0xFFFFFFFFLL);
            v55 = (volatile signed __int32 **)v56;
          }
          while ( v56 != v21 + 162 );
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21 + 80);
      }
      IppMfeSetTimeOut(k - 12, (unsigned int)v4);
      *(_QWORD *)&v77 = 0LL;
      DWORD2(v77) = 0;
      memset(&v63, 0, sizeof(v63));
      v76 = 0LL;
      if ( *((int **)v21 + 5) == &Ipv4Global )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 208, &v63);
        while ( *((_DWORD *)v21 + 418) )
          ;
        v57 = *((_DWORD *)v21 + 426);
        if ( v57 && (int)v4 - v57 >= 0 || (v21[429] & 1) != 0 )
        {
          v76 = 0LL;
          v77 = 0LL;
          while ( 1 )
          {
            v58 = IppEnumerateAdaptiveTableEntry(v21 + 420, &v76);
            if ( !v58 )
              break;
            if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v58 - 72 + 32) + 24LL) - 2LL) < 2 )
              IppRemoveLocalEphemeralAddressUnderLock();
          }
          *((_DWORD *)v21 + 429) &= ~1u;
          *((_DWORD *)v21 + 426) = 0;
          IppEphemeralLoopbackAddressSetStartOrContinueTimer(v21 + 416, (unsigned int)v4, 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
          ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 22856LL);
          ++IppTimerProtocolTimersProcessed;
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
        }
      }
      memset(&v73, 0, sizeof(v73));
      _InterlockedAdd(&dword_1C0212D90, 1u);
      if ( !KeTestSpinLock(&qword_1C0212D88) )
      {
        _InterlockedDecrement(&dword_1C0212D90);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0212D88, &v73);
        _InterlockedAdd(&dword_1C0212D90, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
      }
      v31 = v21[16] & 1;
      if ( *((int *)v21 + 8) <= 0 )
        goto LABEL_138;
      if ( _InterlockedExchangeAdd(v21 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v21 + 16),
          IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)(k - 12));
      if ( v31 )
        break;
    }
    ++i;
  }
  _InterlockedDecrement(&dword_1C0212D90);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C0213788) )
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v4);
  IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
  IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
LABEL_23:
  while ( 1 )
  {
    v15 = (unsigned int)dword_1C0221900;
    if ( (dword_1C0221900 & 1) != 0 )
      break;
    v16 = (unsigned int)(dword_1C0221900 + 2);
    if ( _InterlockedCompareExchange(&dword_1C0221900, v16, dword_1C0221900) == (_DWORD)v15 )
    {
      if ( (unsigned int)v4 >= dword_1C0223010 )
      {
        v41 = v4 + 7200;
        if ( (_DWORD)v4 == -7200 )
          v41 = 1;
        dword_1C0223010 = v41;
        IppPersistNetworkTable(v16, v15, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C0221900, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Object, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv4Global, v15, SystemArgument1, SystemArgument2);
    if ( (_BYTE)Ipv6Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv6Global, v15, SystemArgument1, SystemArgument2);
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v4);
  v17 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  LOBYTE(v18) = v17;
  NextExpirationTick = IppTimerGetNextExpirationTick((unsigned int)v4, v18);
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( NextExpirationTick && (!IppTimerNextExpirationTick || NextExpirationTick - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = NextExpirationTick;
  LOBYTE(v20) = v17;
  IppTimerReschedule((unsigned int)v4, v20);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
