/*
 * XREFs of ExEnableHandleTracing
 * Callers:
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExDereferenceHandleDebugInfo
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     MmGetMaximumNonPagedPoolInBytes
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall ExEnableHandleTracing(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int i; // eax
  unsigned __int64 v7; // r14
  __int64 MaximumNonPagedPoolInBytes; // rax
  __int64 v9; // rdx
  __int64 result; // rax
  ULONG_PTR v11; // rbp
  char *Pool2; // rax
  char *v13; // rsi
  struct _KTHREAD *CurrentThread; // r15
  _DWORD *v15; // r14

  v4 = a2;
  if ( a2 )
  {
    if ( a2 >= ExHandleTraceDbMinStacks )
    {
      if ( a2 > ExHandleTraceDbMaxStacks )
      {
        v4 = ExHandleTraceDbMaxStacks;
      }
    }
    else
    {
      v4 = ExHandleTraceDbMinStacks;
    }
    for ( i = v4 - 1; (i & v4) != 0; v4 = i + 1 )
    {
      i = v4 | (v4 - 1);
    }
  }
  else
  {
    v4 = ExHandleTraceDbDefaultStacks;
  }
  v7 = 160LL * v4 + 80;
  MaximumNonPagedPoolInBytes = MmGetMaximumNonPagedPoolInBytes(
                                 a1,
                                 _InterlockedExchangeAdd(&ExpTotalTraceBuffers, v4),
                                 a3,
                                 a4);
  if ( 160 * v9 > (unsigned __int64)(5 * MaximumNonPagedPoolInBytes) >> 4 )
  {
    result = 3221225626LL;
LABEL_14:
    _InterlockedExchangeAdd(&ExpTotalTraceBuffers, -v4);
    return result;
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    result = PsChargeProcessNonPagedPoolQuota(*(struct _KPROCESS **)(a1 + 16), v7);
    if ( (int)result < 0 )
    {
      goto LABEL_14;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'dtbO');
  v13 = Pool2;
  if ( !Pool2 )
  {
    _InterlockedExchangeAdd(&ExpTotalTraceBuffers, -v4);
    if ( v11 )
    {
      PsReturnProcessNonPagedPoolQuota(v11, v7);
    }
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 1) = v4;
  *(_DWORD *)Pool2 = 1;
  *((_QWORD *)Pool2 + 3) = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_DWORD *)Pool2 + 4) = 1;
  KeInitializeEvent((PRKEVENT)(Pool2 + 40), SynchronizationEvent, 0);
  if ( v11 )
  {
    *(_BYTE *)(a1 + 44) |= 1u;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 56), 0);
  v15 = *(_DWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = v13;
  if ( v15 )
  {
    if ( (v15[2] & 8) == 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  if ( (*(_BYTE *)(a1 + 44) & 2) != 0 )
  {
LABEL_25:
    *((_DWORD *)v13 + 2) = 8;
  }
LABEL_26:
  *(_BYTE *)(a1 + 44) |= 2u;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 56));
  }
  KeAbPostRelease(a1 + 56);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v15 )
  {
    ExDereferenceHandleDebugInfo(a1, v15);
  }
  return 0LL;
}
