/*
 * XREFs of ?Insert@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAX0@Z
 * Callers:
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 * Callees:
 *     ?LowerBound@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEBA_KAEBQEAX@Z
 *     ?ReAllocate@?$CSortedVector@PEAXPEAX@NSInstrumentation@@AEAA_N_K@Z
 *     ?Wait@CPlatformSingleWatierSignal@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<void *,void *>::Insert(__int64 PushLock, _QWORD *a2, _QWORD *a3)
{
  char v6; // di
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  v6 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(PushLock + 16), 0, 1);
  _InterlockedAdd((volatile signed __int32 *)(PushLock + 28), 1u);
  if ( *(_DWORD *)(PushLock + 24) )
  {
    NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPlatformSingleWatierSignal *)(PushLock + 8));
  }
  v7 = NSInstrumentation::CSortedVector<void *,void *>::LowerBound(PushLock, a2);
  v8 = *(_QWORD *)(PushLock + 40);
  v9 = 16 * v7;
  v10 = v7;
  if ( v7 < v8 && (v11 = *(_QWORD *)(PushLock + 48), *(_QWORD *)(v9 + v11) == *a2) )
  {
    *(_QWORD *)(v9 + v11 + 8) = *a3;
  }
  else
  {
    v12 = *(_QWORD *)(PushLock + 32);
    if ( v8 != v12 || NSInstrumentation::CSortedVector<void *,void *>::ReAllocate(PushLock, 2 * v12) )
    {
      memmove(
        (void *)(v9 + *(_QWORD *)(PushLock + 48) + 16),
        (const void *)(v9 + *(_QWORD *)(PushLock + 48)),
        16 * (*(_QWORD *)(PushLock + 40) - v10));
      v13 = *(_QWORD *)(PushLock + 48);
      *(_QWORD *)(v9 + v13) = *a2;
      *(_QWORD *)(v9 + v13 + 8) = *a3;
      ++*(_QWORD *)(PushLock + 40);
    }
    else
    {
      v6 = 0;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(PushLock + 28));
  ExReleasePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  KeLeaveCriticalRegion();
  return v6;
}
