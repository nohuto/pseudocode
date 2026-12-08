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
  ULONG_PTR v2; // r9
  ULONG_PTR v3; // r9
  struct _KTHREAD *CurrentThread; // r12
  _QWORD *v5; // rax
  void *v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int64 *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // r9d
  _QWORD *v15; // r8
  const char *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 *v19; // rsi
  __int64 *v20; // r14
  __int64 *v21; // rcx
  __int64 **v22; // rax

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
  v2 = *(_QWORD *)(BugCheckParameter2 + 1656);
  if ( v2 != BugCheckParameter2 + 1656 )
  {
    KeBugCheckEx(0x1C6u, 0x14uLL, BugCheckParameter2, v2, 0LL);
  }
  v3 = *(_QWORD *)(BugCheckParameter2 + 1680);
  if ( v3 != BugCheckParameter2 + 1680 )
  {
    KeBugCheckEx(0x1C6u, 0x15uLL, BugCheckParameter2, v3, 0LL);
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
    v5 = (_QWORD *)ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter2 + 1232));
    if ( !v5 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter2 + 1232), v5);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  PspDeleteThreadSecurity(BugCheckParameter2);
  v6 = *(void **)(BugCheckParameter2 + 1632);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'mNhT');
  }
  LOBYTE(v6) = 1;
  result = KiQueryUnbiasedInterruptTime((__int64)v6);
  if ( result >= qword_140C64BC0 )
  {
    v9 = qword_140C64BB0;
    if ( qword_140C64BB0 )
    {
      if ( (_DWORD)qword_140C64BC8 )
      {
        v10 = 0LL;
        v11 = ObpObjectTypes;
        v12 = (unsigned int)qword_140C64BC8;
        do
        {
          v13 = *v11;
          if ( ((*(unsigned __int8 *)(*v11 + 66) >> 6) & 1) != _bittest64(qword_140C64BD0, v10) && !qword_140C64B80 )
          {
            qword_140C64B80 = (unsigned int)__ROL4__(1207959560, 133);
            xmmword_140C64B88 = 0LL;
            qword_140C64B98 = 268LL;
            qword_140C64BA0 = v13;
          }
          ++v10;
          ++v11;
          --v12;
        }
        while ( v12 );
        v9 = qword_140C64BB0;
      }
      v14 = 64;
      v15 = (_QWORD *)(qword_140C64BF0 + 112);
      v16 = (const char *)(qword_140C64BF0 + 112);
      if ( qword_140C64BF0 + 112 < (unsigned __int64)(qword_140C64BF0 + 176) )
      {
        do
        {
          _mm_prefetch(v16, 0);
          v16 += 64;
        }
        while ( (unsigned __int64)v16 < qword_140C64BF0 + 176 );
      }
      v17 = 8LL;
      do
      {
        v8 = (unsigned int)qword_140C64BB8;
        v9 = __ROR8__(v9 - *v15++, qword_140C64BB8);
        v14 -= 8;
        --v17;
      }
      while ( v17 );
      for ( ; v14; --v14 )
      {
        v18 = *(unsigned __int8 *)v15;
        v8 = (unsigned int)qword_140C64BB8;
        v15 = (_QWORD *)((char *)v15 + 1);
        v9 = __ROR8__(v9 - v18, qword_140C64BB8);
      }
      if ( qword_140C64BF8 != v9 )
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
      LOBYTE(v8) = 1;
      result = KiQueryUnbiasedInterruptTime(v8) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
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
  v19 = *(unsigned __int64 **)(BugCheckParameter2 + 544);
  if ( v19 )
  {
    v20 = (__int64 *)(BugCheckParameter2 + 1336);
    if ( *(_QWORD *)(BugCheckParameter2 + 1336) )
    {
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(v19 + 135, 0);
      ExAcquirePushLockExclusiveEx(v19 + 268, 0);
      KeFoldProcessStatisticsThread(BugCheckParameter2);
      v21 = (__int64 *)*v20;
      if ( *(__int64 **)(*v20 + 8) != v20 || (v22 = *(__int64 ***)(BugCheckParameter2 + 1344), *v22 != v20) )
      {
        __fastfail(3u);
      }
      *v22 = v21;
      v21[1] = (__int64)v22;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 268, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v19 + 268);
      }
      KeAbPostRelease((ULONG_PTR)(v19 + 268));
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v19 + 135);
      }
      KeAbPostRelease((ULONG_PTR)(v19 + 135));
      result = (unsigned __int64)KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 1376) & 0x100000) != 0 )
    {
      result = ((__int64 (__fastcall *)(ULONG_PTR))xmmword_140C381B0)(BugCheckParameter2);
    }
    if ( v19 != PsIdleProcess )
    {
      return ObfDereferenceObjectWithTag(v19, 'rCsP');
    }
  }
  return result;
}
