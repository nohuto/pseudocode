/*
 * XREFs of ObpDeleteDirectoryObject
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDelete
 */

void __fastcall ObpDeleteDirectoryObject(__int64 a1)
{
  volatile signed __int64 *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v6, 0);
  v2 = (volatile signed __int64 *)(a1 + 296);
  if ( (*v2 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExfAcquireReleasePushLockExclusive(v2);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v3 = *(void **)(a1 + 312);
  if ( v3 )
  {
    ObDereferenceObjectDeferDelete(v3);
  }
  v4 = *(void **)(a1 + 328);
  if ( v4 )
  {
    ObDereferenceObjectDeferDelete(v4);
  }
}
