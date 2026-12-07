/*
 * XREFs of ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 * Callers:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     Win32FreePool
 * Callees:
 *     ?LowerBound@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEBA_KAEBQEAX@Z
 *     ?Wait@CPlatformSingleWatierSignal@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(
        __int64 PushLock,
        _QWORD *a2,
        _QWORD *a3)
{
  char v6; // si
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  v6 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(PushLock + 16), 0, 1);
  _InterlockedAdd((volatile signed __int32 *)(PushLock + 28), 1u);
  if ( *(_DWORD *)(PushLock + 24) )
  {
    NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPlatformSingleWatierSignal *)(PushLock + 8));
  }
  v7 = *(_QWORD *)(PushLock + 40);
  if ( v7
    && (v8 = NSInstrumentation::CSortedVector<void *,void *>::LowerBound(PushLock, a2), v8 < v7)
    && (v9 = (_QWORD *)(16 * v8 + *(_QWORD *)(PushLock + 48)), *v9 == *a2)
    && v9 )
  {
    v10 = *(_QWORD *)(PushLock + 48);
    *a3 = v9[1];
    memmove(
      (void *)(16 * ((__int64)((__int64)v9 - v10) >> 4) + v10),
      (const void *)(16 * ((__int64)((__int64)v9 - v10) >> 4) + v10 + 16),
      16 * (v7 - ((__int64)((__int64)v9 - v10) >> 4)) - 16);
    --*(_QWORD *)(PushLock + 40);
  }
  else
  {
    v6 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(PushLock + 28));
  ExReleasePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  KeLeaveCriticalRegion();
  return v6;
}
