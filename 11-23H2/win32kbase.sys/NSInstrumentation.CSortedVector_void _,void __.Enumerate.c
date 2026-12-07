/*
 * XREFs of ?Enumerate@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 * Callers:
 *     ?Dump@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAU_DUMP_CONTEXT@2@@Z
 *     ?PoolTagModeGetOutstandingPoolTags@CLeakTrackingAllocator@NSInstrumentation@@AEBA_KPEAI_KPEA_K@Z
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Wait@CPlatformSingleWatierSignal@NSInstrumentation@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall NSInstrumentation::CSortedVector<void *,void *>::Enumerate(
        PULONG_PTR PushLock,
        void (__fastcall *a2)(__int64, _QWORD, __int64),
        __int64 a3)
{
  unsigned int v6; // esi
  unsigned int v7; // edi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  _InterlockedCompareExchange((volatile signed __int32 *)PushLock + 4, 0, 1);
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 7);
  if ( *((_DWORD *)PushLock + 6) )
  {
    NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPlatformSingleWatierSignal *)(PushLock + 1));
  }
  if ( PushLock[5] )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = PushLock[6];
      v9 = *(_QWORD *)(v8 + 16LL * v7);
      if ( v9 )
      {
        a2(v9, *(_QWORD *)(v8 + 16LL * v7 + 8), a3);
        ++v6;
      }
      ++v7;
    }
    while ( v6 < PushLock[5] );
  }
  _InterlockedDecrement((volatile signed __int32 *)PushLock + 7);
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
