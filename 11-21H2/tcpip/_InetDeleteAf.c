/*
 * XREFs of _InetDeleteAf @ 0x1C012D9B0
 * Callers:
 *     InetNlNotifyDetachProvider @ 0x1C012D160 (InetNlNotifyDetachProvider.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C008EAC0 (CarDisableCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

void __fastcall InetDeleteAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v3 + 224);
  if ( v5 )
    v5(a1, a2, a3);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 240), &LockHandle);
  while ( *(_DWORD *)(v3 + 248) )
    ;
  *(_QWORD *)(v3 + 8LL * *(unsigned __int16 *)(a1 + 24) + 472) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  if ( CarDisableCacheAwareReference(v6) )
    InetCleanupAf((_QWORD *)a1);
}
