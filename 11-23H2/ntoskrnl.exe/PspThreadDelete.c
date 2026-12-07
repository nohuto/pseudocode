/*
 * XREFs of PspThreadDelete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExMapHandleToPointer
 *     KeAbPostRelease
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeCleanupThreadState
 *     KeEnumerateKernelStackSegments
 *     KeFoldProcessStatisticsThread
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegionThread
 *     KiQueryUnbiasedInterruptTime
 *     ObfDereferenceObjectWithTag
 *     PspDeleteThreadSecurity
 */

unsigned __int64 __fastcall PspThreadDelete(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // r8
  ULONG_PTR v3; // r9
  ULONG_PTR v4; // r9
  struct _KTHREAD *CurrentThread; // r12
  _QWORD *v6; // rax
  void *v7; // rcx
  unsigned __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  __int64 *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r9d
  _QWORD *v16; // r8
  const char *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 *v20; // rsi
  __int64 *v21; // r14
  __int64 *v22; // rcx
  __int64 **v23; // rax

  KeCleanupThreadState(BugCheckParameter2);
  if ( *(_DWORD *)(BugCheckParameter2 + 1452) )
  {
    KeBugCheckEx(0x94u, 1uLL, BugCheckParameter2, *(unsigned int *)(BugCheckParameter2 + 1452), 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 1440) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter2, *(unsigned int *)(BugCheckParameter2 + 1440), 0LL, 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 1444) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter2, *(unsigned int *)(BugCheckParameter2 + 1444), 1uLL, 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 1448) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter2, *(unsigned int *)(BugCheckParameter2 + 1448), 2uLL, 0LL);
  }
  v3 = *(_QWORD *)(BugCheckParameter2 + 1656);
  if ( v3 != BugCheckParameter2 + 1656 )
  {
    KeBugCheckEx(0x1C6u, 0x14uLL, BugCheckParameter2, v3, 0LL);
  }
  v4 = *(_QWORD *)(BugCheckParameter2 + 1680);
  if ( v4 != BugCheckParameter2 + 1680 )
  {
    KeBugCheckEx(0x1C6u, 0x15uLL, BugCheckParameter2, v4, 0LL);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 40) )
  {
    KeEnumerateKernelStackSegments(
      BugCheckParameter2,
      (__int64 (__fastcall *)(__int64, _OWORD *, __int64))PspDeleteKernelStack,
      0LL);
  }
  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)(BugCheckParameter2 + 1232) )
  {
    --CurrentThread->KernelApcDisable;
    v6 = (_QWORD *)ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter2 + 1232), v2);
    if ( !v6 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter2 + 1232), v6);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  PspDeleteThreadSecurity(BugCheckParameter2);
  v7 = *(void **)(BugCheckParameter2 + 1632);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'mNhT');
  }
  LOBYTE(v7) = 1;
  result = KiQueryUnbiasedInterruptTime((__int64)v7);
  if ( result >= qword_140C64BC0 )
  {
    v10 = qword_140C64BB0;
    if ( qword_140C64BB0 )
    {
      if ( (_DWORD)qword_140C64BC8 )
      {
        v11 = 0LL;
        v12 = ObpObjectTypes;
        v13 = (unsigned int)qword_140C64BC8;
        do
        {
          v14 = *v12;
          if ( ((*(unsigned __int8 *)(*v12 + 66) >> 6) & 1) != _bittest64(qword_140C64BD0, v11) && !qword_140C64B80 )
          {
            qword_140C64B80 = (unsigned int)__ROL4__(1207959560, 133);
            xmmword_140C64B88 = 0LL;
            qword_140C64B98 = 268LL;
            qword_140C64BA0 = v14;
          }
          ++v11;
          ++v12;
          --v13;
        }
        while ( v13 );
        v10 = qword_140C64BB0;
      }
      v15 = 64;
      v16 = (_QWORD *)(qword_140C64BF0 + 112);
      v17 = (const char *)(qword_140C64BF0 + 112);
      if ( qword_140C64BF0 + 112 < (unsigned __int64)(qword_140C64BF0 + 176) )
      {
        do
        {
          _mm_prefetch(v17, 0);
          v17 += 64;
        }
        while ( (unsigned __int64)v17 < qword_140C64BF0 + 176 );
      }
      v18 = 8LL;
      do
      {
        v9 = (unsigned int)qword_140C64BB8;
        v10 = __ROR8__(v10 - *v16++, qword_140C64BB8);
        v15 -= 8;
        --v18;
      }
      while ( v18 );
      for ( ; v15; --v15 )
      {
        v19 = *(unsigned __int8 *)v16;
        v9 = (unsigned int)qword_140C64BB8;
        v16 = (_QWORD *)((char *)v16 + 1);
        v10 = __ROR8__(v10 - v19, qword_140C64BB8);
      }
      if ( qword_140C64BF8 != v10 )
      {
        if ( qword_140C64B80 )
        {
          goto LABEL_46;
        }
        qword_140C64B80 = (unsigned int)__ROR4__(150994945, 152);
        xmmword_140C64B88 = 0LL;
        qword_140C64B98 = 268LL;
        qword_140C64BA0 = qword_140C64BF0;
      }
    }
    if ( !qword_140C64B80 )
    {
LABEL_31:
      LOBYTE(v9) = 1;
      result = KiQueryUnbiasedInterruptTime(v9) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
      qword_140C64BC0 = result;
      goto LABEL_32;
    }
LABEL_46:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, PVOID, PVOID, PVOID))stru_140C64B40.DeferredRoutine != KiScanQueues )
    {
      KeInitializeDpc(&stru_140C64B40, (PKDEFERRED_ROUTINE)KiScanQueues, &stru_140C64B40);
    }
    qword_140C64BA8 = 1934400LL;
    KeInsertQueueDpc(&stru_140C64B40, 0LL, 0LL);
    goto LABEL_31;
  }
LABEL_32:
  v20 = *(unsigned __int64 **)(BugCheckParameter2 + 544);
  if ( v20 )
  {
    v21 = (__int64 *)(BugCheckParameter2 + 1336);
    if ( *(_QWORD *)(BugCheckParameter2 + 1336) )
    {
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(v20 + 135, 0);
      ExAcquirePushLockExclusiveEx(v20 + 268, 0);
      KeFoldProcessStatisticsThread(BugCheckParameter2);
      v22 = (__int64 *)*v21;
      if ( *(__int64 **)(*v21 + 8) != v21 || (v23 = *(__int64 ***)(BugCheckParameter2 + 1344), *v23 != v21) )
      {
        __fastfail(3u);
      }
      *v23 = v22;
      v22[1] = (__int64)v23;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 268, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v20 + 268);
      }
      KeAbPostRelease((ULONG_PTR)(v20 + 268));
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v20 + 135);
      }
      KeAbPostRelease((ULONG_PTR)(v20 + 135));
      result = (unsigned __int64)KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 1376) & 0x100000) != 0 )
    {
      result = ((__int64 (__fastcall *)(ULONG_PTR))xmmword_140C381B0)(BugCheckParameter2);
    }
    if ( v20 != PsIdleProcess )
    {
      return ObfDereferenceObjectWithTag(v20, 'rCsP');
    }
  }
  return result;
}
