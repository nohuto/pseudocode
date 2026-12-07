/*
 * XREFs of ViTargetFreeContiguousMemory
 * Callers:
 *     VerifierMmFreeContiguousMemory
 *     VerifierMmFreeContiguousMemorySpecifyCache
 *     VerifierMmFreeNonCachedMemory
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlEnumerateNodes
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetFreeContiguousMemoryFromNode
 *     ViTargetUpdateTreeAllowed
 */

void __fastcall ViTargetFreeContiguousMemory(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned __int64 v4; // r8
  PVOID v5; // rax
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( ViTargetUpdateTreeAllowed(a1, a2, a1) )
  {
    VfAvlInitializeLockContext((__int64)&v7, 0);
    v5 = VfAvlLookupTreeNode(ViTargetDriversAvl, (__int64)&v7, v4, (unsigned int)(v3 + 1));
    if ( !v5 || !(unsigned int)ViTargetFreeContiguousMemoryFromNode(a2, (__int64)v5) )
    {
      VfAvlEnumerateNodes(
        v6,
        (__int64)&v7,
        (unsigned int (__fastcall *)(PVOID, __int64))ViTargetFreeContiguousMemoryCallback,
        a2);
    }
    VfAvlCleanupLockContext((__int64)&v7);
  }
}
