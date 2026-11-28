/*
 * XREFs of IppTimeout @ 0x1C006AC60
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppMfeSetTimeOut @ 0x1C006B4E8 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C006B5DC (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C006B6DC (IppEchoRequestSetTimeout.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C006B780 (IppProtocolMarkScheduledTimersSpurious.c)
 *     IppTimerReschedule @ 0x1C006B7BC (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C006B898 (IppTimerEvaluateMode.c)
 *     TtFireTimerEx @ 0x1C006B9A4 (TtFireTimerEx.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C006C640 (IppProtocolGetNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AB180 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppPersistNetworkTable @ 0x1C00B5300 (IppPersistNetworkTable.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C013C0B8 (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0177708 (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x1C0177A98 (IppPrunePathSetUnderLock.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0177D7C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C017E928 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppRouteTimeout @ 0x1C0184EA4 (IppRouteTimeout.c)
 *     IppReassemblyTimeout @ 0x1C018EF44 (IppReassemblyTimeout.c)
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
  int v18; // ebx
  __int64 v19; // rdx
  volatile signed __int32 *v20; // rsi
  int v21; // ecx
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  _DWORD *v26; // rcx
  int v27; // ebx
  __int64 v28; // rdx
  int v29; // ecx
  char v30; // bl
  volatile signed __int32 *v31; // rsi
  int v32; // ecx
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rcx
  int v36; // ecx
  int v37; // ecx
  char v38; // bl
  int NextExpirationTick; // eax
  int v40; // eax
  void **v41; // rax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int LockArray_high; // ecx
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // ebx
  __int64 v49; // rdx
  __int64 v50; // rax
  volatile signed __int32 **v51; // r8
  volatile signed __int32 *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  volatile signed __int32 **v56; // r8
  volatile signed __int32 *v57; // rbx
  int v58; // ecx
  void **v59; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  __int128 v61; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v62; // [rsp+70h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+110h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+140h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+158h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+188h] [rbp+80h] BYREF
  __int128 v75; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v76; // [rsp+1B0h] [rbp+A8h]
  __int128 v77; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v78; // [rsp+1D0h] [rbp+C8h]

  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( byte_1C0219086 < 0 )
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
    memset(&v65, 0, sizeof(v65));
    _InterlockedAdd(&dword_1C020FFE0, 1u);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C020FFE0);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v65);
      _InterlockedAdd(&dword_1C020FFE0, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
    }
    v7 = 0LL;
    for ( i = 0; i < dword_1C020FFCC; v7 = i )
    {
      v8 = (volatile signed __int32 **)(qword_1C020FFD0 + 16 * v7);
      for ( j = *v8; j != (volatile signed __int32 *)v8; j = *(volatile signed __int32 **)j )
      {
        v31 = j - 12;
        _InterlockedAdd(j - 4, 1u);
        _InterlockedDecrement(&dword_1C020FFE0);
        v32 = *((_DWORD *)j + 260);
        memset(&v66, 0, sizeof(v66));
        if ( v32 && (int)v4 - v32 >= 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(j + 180, &v66);
          IppPrunePathSetUnderLock(j - 12, j + 180, 1000LL);
          *((_DWORD *)j + 260) = 0;
          IppPathSetStartOrContinueTimer(j + 180, (unsigned int)v4, 0LL);
          v46 = *((_QWORD *)v31 + 5);
          ++IppTimerProtocolTimersProcessed;
          ++*(_DWORD *)(v46 + 22800);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
        }
        v33 = *((_DWORD *)v31 + 384);
        memset(&v67, 0, sizeof(v67));
        if ( v33 && (int)v4 - v33 >= 0 )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v31 + 304, &v67);
          IppPrunePathSetUnderLock(j - 12, v31 + 304, 1000LL);
          *((_DWORD *)v31 + 384) = 0;
          IppPathSetStartOrContinueTimer(v31 + 304, (unsigned int)v4, 0LL);
          v47 = *((_QWORD *)v31 + 5);
          ++IppTimerProtocolTimersProcessed;
          ++*(_DWORD *)(v47 + 22800);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
        }
        v34 = *((_DWORD *)v31 + 34);
        if ( v34 && v34 - (int)v4 > 0 )
        {
          LOBYTE(v5) = 0;
        }
        else
        {
          v43 = v4 + 21600;
          LOBYTE(v5) = 1;
          if ( (_DWORD)v4 == -21600 )
            v43 = 1;
          *((_DWORD *)v31 + 34) = v43;
          ++*(_DWORD *)(*((_QWORD *)v31 + 5) + 22804LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v6) = _InterlockedExchange(v31 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C020B3A0[0])(
          v31 + 36,
          (unsigned int)v4,
          v5,
          v6);
        v35 = *((_QWORD *)v31 + 65);
        v61 = 0LL;
        memset(&v68, 0, sizeof(v68));
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v35) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v31 + 48, &v68);
          v48 = TtFireTimerEx(*((_QWORD *)v31 + 65), (unsigned int)v4, &v61);
          while ( 1 )
          {
            v49 = v61;
            if ( (__int128 *)v61 == &v61 )
              break;
            if ( *(__int128 **)(v61 + 8) != &v61
              || (v50 = *(_QWORD *)v61, *(_QWORD *)(*(_QWORD *)v61 + 8LL) != (_QWORD)v61) )
            {
LABEL_148:
              __fastfail(3u);
            }
            *(_QWORD *)&v61 = *(_QWORD *)v61;
            *(_QWORD *)(v50 + 8) = &v61;
            IppRouteTimeout(j - 12, v49 - 72);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
          if ( v48 )
          {
            *(_DWORD *)(*((_QWORD *)v31 + 5) + 22848LL) += v48;
            IppTimerProtocolTimersProcessed += v48;
          }
        }
        v36 = *((_DWORD *)v31 + 168);
        if ( v36 && (int)v4 - v36 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v31 + 80);
          *((_DWORD *)v31 + 168) = 0;
          v51 = (volatile signed __int32 **)*((_QWORD *)v31 + 81);
          if ( v51 != (volatile signed __int32 **)(v31 + 162) )
          {
            do
            {
              v52 = *v51;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v4, v31 + 160, v51, 0xFFFFFFFFLL);
              v51 = (volatile signed __int32 **)v52;
            }
            while ( v52 != v31 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v31 + 80);
        }
        IppMfeSetTimeOut(j - 12, (unsigned int)v4);
        *(_QWORD *)&v76 = 0LL;
        DWORD2(v76) = 0;
        memset(&v63, 0, sizeof(v63));
        v75 = 0LL;
        if ( *((int **)v31 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v31 + 208, &v63);
          while ( *((_DWORD *)v31 + 418) )
            ;
          v37 = *((_DWORD *)v31 + 426);
          if ( v37 && (int)v4 - v37 >= 0 || (v31[429] & 1) != 0 )
          {
            v75 = 0LL;
            v76 = 0LL;
            while ( 1 )
            {
              v41 = IppEnumerateAdaptiveTableEntry((void **)v31 + 210, (ULONG *)&v75);
              if ( !v41 )
                break;
              if ( (unsigned __int64)(*((_QWORD *)*(v41 - 5) + 3) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock();
            }
            *((_DWORD *)v31 + 429) &= ~1u;
            *((_DWORD *)v31 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v31 + 416, (unsigned int)v4, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
            ++*(_DWORD *)(*((_QWORD *)v31 + 5) + 22856LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
          }
        }
        memset(&v69, 0, sizeof(v69));
        _InterlockedAdd(&dword_1C020FFE0, 1u);
        if ( !KeTestSpinLock(&SpinLock) )
        {
          _InterlockedDecrement(&dword_1C020FFE0);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v69);
          _InterlockedAdd(&dword_1C020FFE0, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
        }
        v38 = v31[16] & 1;
        if ( *((int *)v31 + 8) <= 0 )
LABEL_149:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v31 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v31 + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)(j - 12));
        if ( v38 )
          break;
      }
      ++i;
    }
    _InterlockedDecrement(&dword_1C020FFE0);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C02109D8) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v4);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
  }
  if ( !(_BYTE)Ipv6Global )
    goto LABEL_23;
  memset(&v70, 0, sizeof(v70));
  _InterlockedAdd(dword_1C0209DE0, 1u);
  if ( !KeTestSpinLock(&qword_1C0209DD8) )
  {
    _InterlockedDecrement(dword_1C0209DE0);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v70);
    _InterlockedAdd(dword_1C0209DE0, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
  }
  v12 = 0LL;
  for ( i = 0; i < dword_1C0209DCC; v12 = i )
  {
    v13 = (volatile signed __int32 **)(qword_1C0209DD0 + 16 * v12);
    for ( k = *v13; k != (volatile signed __int32 *)v13; k = *(volatile signed __int32 **)k )
    {
      v20 = k - 12;
      _InterlockedAdd(k - 4, 1u);
      _InterlockedDecrement(dword_1C0209DE0);
      v21 = *((_DWORD *)k + 260);
      memset(&v71, 0, sizeof(v71));
      if ( v21 && (int)v4 - v21 >= 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(k + 180, &v71);
        IppPrunePathSetUnderLock(k - 12, k + 180, 1000LL);
        *((_DWORD *)k + 260) = 0;
        IppPathSetStartOrContinueTimer(k + 180, (unsigned int)v4, 0LL);
        v53 = *((_QWORD *)v20 + 5);
        ++IppTimerProtocolTimersProcessed;
        ++*(_DWORD *)(v53 + 22800);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
      }
      v22 = *((_DWORD *)v20 + 384);
      memset(&v72, 0, sizeof(v72));
      if ( v22 && (int)v4 - v22 >= 0 )
      {
        RtlAcquireScalableWriteLockAtDpcLevel(v20 + 304, &v72);
        IppPrunePathSetUnderLock(k - 12, v20 + 304, 1000LL);
        *((_DWORD *)v20 + 384) = 0;
        IppPathSetStartOrContinueTimer(v20 + 304, (unsigned int)v4, 0LL);
        v54 = *((_QWORD *)v20 + 5);
        ++IppTimerProtocolTimersProcessed;
        ++*(_DWORD *)(v54 + 22800);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
      }
      v23 = *((_DWORD *)v20 + 34);
      if ( v23 && v23 - (int)v4 > 0 )
      {
        LOBYTE(v10) = 0;
      }
      else
      {
        v44 = v4 + 21600;
        LOBYTE(v10) = 1;
        if ( (_DWORD)v4 == -21600 )
          v44 = 1;
        *((_DWORD *)v20 + 34) = v44;
        ++*(_DWORD *)(*((_QWORD *)v20 + 5) + 22804LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v11) = _InterlockedExchange(v20 + 35, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C02051A0[0])(
        v20 + 36,
        (unsigned int)v4,
        v10,
        v11);
      v24 = *((_QWORD *)v20 + 65);
      v62 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v24) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 24, &LockHandle);
        v25 = 0;
        if ( *((int *)v20 + 50) >= 0 )
        {
          v26 = v20 + 64;
          do
          {
            while ( *v26 )
              ;
            ++v25;
            v26 += 16;
          }
          while ( v25 <= *((_DWORD *)v20 + 50) );
        }
        v27 = TtFireTimerEx(*((_QWORD *)v20 + 65), (unsigned int)v4, &v62);
        while ( 1 )
        {
          v28 = v62;
          if ( (__int128 *)v62 == &v62 )
            break;
          if ( *(__int128 **)(v62 + 8) != &v62 )
            goto LABEL_148;
          v55 = *(_QWORD *)v62;
          if ( *(_QWORD *)(*(_QWORD *)v62 + 8LL) != (_QWORD)v62 )
            goto LABEL_148;
          *(_QWORD *)&v62 = *(_QWORD *)v62;
          *(_QWORD *)(v55 + 8) = &v62;
          IppRouteTimeout(k - 12, v28 - 72);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v27 )
        {
          *(_DWORD *)(*((_QWORD *)v20 + 5) + 22848LL) += v27;
          IppTimerProtocolTimersProcessed += v27;
        }
      }
      v29 = *((_DWORD *)v20 + 168);
      if ( v29 && (int)v4 - v29 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 80);
        *((_DWORD *)v20 + 168) = 0;
        v56 = (volatile signed __int32 **)*((_QWORD *)v20 + 81);
        if ( v56 != (volatile signed __int32 **)(v20 + 162) )
        {
          do
          {
            v57 = *v56;
            IppRefreshSitePrefixLifetimeHelper((unsigned int)v4, v20 + 160, v56, 0xFFFFFFFFLL);
            v56 = (volatile signed __int32 **)v57;
          }
          while ( v57 != v20 + 162 );
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20 + 80);
      }
      IppMfeSetTimeOut(k - 12, (unsigned int)v4);
      *(_QWORD *)&v78 = 0LL;
      DWORD2(v78) = 0;
      memset(&v64, 0, sizeof(v64));
      v77 = 0LL;
      if ( *((int **)v20 + 5) == &Ipv4Global )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 208, &v64);
        while ( *((_DWORD *)v20 + 418) )
          ;
        v58 = *((_DWORD *)v20 + 426);
        if ( v58 && (int)v4 - v58 >= 0 || (v20[429] & 1) != 0 )
        {
          v77 = 0LL;
          v78 = 0LL;
          while ( 1 )
          {
            v59 = IppEnumerateAdaptiveTableEntry((void **)v20 + 210, (ULONG *)&v77);
            if ( !v59 )
              break;
            if ( (unsigned __int64)(*((_QWORD *)*(v59 - 5) + 3) - 2LL) < 2 )
              IppRemoveLocalEphemeralAddressUnderLock();
          }
          *((_DWORD *)v20 + 429) &= ~1u;
          *((_DWORD *)v20 + 426) = 0;
          IppEphemeralLoopbackAddressSetStartOrContinueTimer(v20 + 416, (unsigned int)v4, 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
          ++*(_DWORD *)(*((_QWORD *)v20 + 5) + 22856LL);
          ++IppTimerProtocolTimersProcessed;
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
        }
      }
      memset(&v74, 0, sizeof(v74));
      _InterlockedAdd(dword_1C0209DE0, 1u);
      if ( !KeTestSpinLock(&qword_1C0209DD8) )
      {
        _InterlockedDecrement(dword_1C0209DE0);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v74);
        _InterlockedAdd(dword_1C0209DE0, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
      }
      v30 = v20[16] & 1;
      if ( *((int *)v20 + 8) <= 0 )
        goto LABEL_149;
      if ( _InterlockedExchangeAdd(v20 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v20 + 16),
          IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)(k - 12));
      if ( v30 )
        break;
    }
    ++i;
  }
  _InterlockedDecrement(dword_1C0209DE0);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C020A7D8) )
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v4);
  IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
  IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
LABEL_23:
  while ( 1 )
  {
    v15 = (unsigned int)dword_1C0219220;
    if ( (dword_1C0219220 & 1) != 0 )
      break;
    v16 = (unsigned int)(dword_1C0219220 + 2);
    if ( _InterlockedCompareExchange(&dword_1C0219220, v16, dword_1C0219220) == (_DWORD)v15 )
    {
      if ( (unsigned int)v4 >= dword_1C0219F10 )
      {
        v42 = v4 + 7200;
        if ( (_DWORD)v4 == -7200 )
          v42 = 1;
        dword_1C0219F10 = v42;
        IppPersistNetworkTable(v16, v15, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C0219220, 0xFFFFFFFE) == 3 )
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
  if ( v17 )
  {
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v4);
    v18 = 0;
    if ( NextExpirationTick )
      v18 = NextExpirationTick;
    v40 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v4);
    if ( v40 && (!v18 || v40 - v18 < 0) )
      v18 = v40;
    if ( dword_1C0219F10 && (!v18 || dword_1C0219F10 - v18 < 0) )
      v18 = dword_1C0219F10;
  }
  else
  {
    v18 = v4 + 1;
    if ( (_DWORD)v4 == -1 )
      v18 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v18 && (!IppTimerNextExpirationTick || v18 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v18;
  LOBYTE(v19) = v17;
  IppTimerReschedule((unsigned int)v4, v19);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
