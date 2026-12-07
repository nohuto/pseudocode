/*
 * XREFs of ObDestroyHandleRevocationBlock
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     ExWaitForRundownProtectionRelease
 *     KeLeaveCriticalRegion
 *     ObpHandleRevocationBlockRemoveInsertedObject
 */

void __fastcall ObDestroyHandleRevocationBlock(_EX_RUNDOWN_REF *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *Count; // rdi
  __int64 *v4; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&a1[2].Count, 0);
  Count = (_EX_RUNDOWN_REF *)a1->Count;
  while ( Count != a1 )
  {
    v4 = (__int64 *)Count;
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    ObpHandleRevocationBlockRemoveInsertedObject(v4, a1, 0LL, 1);
  }
  ExReleasePushLockEx(&a1[2].Count, 0LL);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionRelease(a1 + 3);
}
