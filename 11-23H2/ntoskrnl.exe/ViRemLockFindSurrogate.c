/*
 * XREFs of ViRemLockFindSurrogate
 * Callers:
 *     VerifierIoAcquireRemoveLockEx
 *     VerifierIoInitializeRemoveLockEx
 *     VerifierIoReleaseRemoveLockAndWaitEx
 *     VerifierIoReleaseRemoveLockEx
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

PVOID __fastcall ViRemLockFindSurrogate(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v2; // r8
  PVOID v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  VfAvlInitializeLockContext((__int64)&v5, 1, a1);
  v3 = VfAvlLookupTreeNode(&ViRemLockAvl, (__int64)&v5, v2, (unsigned int)(v1 + 31));
  VfAvlCleanupLockContext((__int64)&v5);
  return v3;
}
