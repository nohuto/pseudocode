/*
 * XREFs of SmpSystemStoreCreate
 * Callers:
 *     SmInitSystem
 *     SmProcessConfigRequest
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     SmpDirtyStoreCreate
 */

__int64 __fastcall SmpSystemStoreCreate(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v4; // ebp
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v1 = (_EX_RUNDOWN_REF *)(a1 + 2120);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 2120), 0);
  if ( *(_DWORD *)(a1 + 2112) == -1 )
  {
    v4 = SmpDirtyStoreCreate(a1, (unsigned int)(*(_QWORD *)(*(_QWORD *)qword_140C67488 + 17040LL) >> 8) >> 1, 0, &v6);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 2112) = v6;
    }
  }
  else
  {
    v4 = -1073740008;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
