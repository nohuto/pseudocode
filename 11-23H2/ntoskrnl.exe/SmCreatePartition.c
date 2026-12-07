/*
 * XREFs of SmCreatePartition
 * Callers:
 *     MiMakePartitionActive
 *     PspSetJobMemoryPartition
 *     SmProcessConfigRequest
 * Callees:
 *     CmSiFreeMemory
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     SmPartitionCleanup
 *     SmPartitionInitialize
 *     SSHSupportAllocateNonPaged
 */

__int64 __fastcall SmCreatePartition(__int64 a1)
{
  unsigned int v1; // edi
  PVOID NonPaged; // rax
  __int64 v5; // rsi
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    NonPaged = SSHSupportAllocateNonPaged(0xBC0uLL, 'aPmS');
    v5 = (__int64)NonPaged;
    if ( NonPaged )
    {
      SmPartitionInitialize((__int64)NonPaged);
      *(_QWORD *)(v5 + 1936) = a1;
      *(_DWORD *)(v5 + 2064) = SmGlobals;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&qword_140C6B3D8, 0);
      if ( !*(_QWORD *)(a1 + 24) )
      {
        if ( dword_140C6B400 )
        {
          v7 = (_QWORD *)qword_140C6B3D0;
          v8 = (_QWORD *)(v5 + 1960);
          if ( *(__int64 **)qword_140C6B3D0 != &qword_140C6B3C8 )
          {
            __fastfail(3u);
          }
          *v8 = &qword_140C6B3C8;
          *(_QWORD *)(v5 + 1968) = v7;
          *v7 = v8;
          qword_140C6B3D0 = v5 + 1960;
        }
        *(_QWORD *)(a1 + 24) = v5;
        v5 = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C6B3D8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C6B3D8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C6B3D8);
      KeLeaveCriticalRegion();
      if ( v5 )
      {
        SmPartitionCleanup(v5);
        CmSiFreeMemory((PPRIVILEGE_SET)v5);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v1;
}
