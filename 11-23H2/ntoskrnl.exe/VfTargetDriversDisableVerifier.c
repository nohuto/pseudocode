/*
 * XREFs of VfTargetDriversDisableVerifier
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectRemoveDifVolatileVerification
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetDriversFreeVerifiedData
 */

void __fastcall VfTargetDriversDisableVerifier(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v2; // r8
  void **v3; // rax
  void **v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !VfSafeMode )
  {
    VfAvlInitializeLockContext((__int64)&v5, 0, a1);
    v3 = (void **)VfAvlLookupTreeNode((__int64 *)&ViTargetDriversAvl, (__int64)&v5, v2, (unsigned int)(v1 + 1));
    v4 = v3;
    if ( v3 )
    {
      ViTargetDriversFreeVerifiedData(v3[7]);
      v4[7] = 0LL;
      --dword_140C37388;
    }
    VfAvlCleanupLockContext((__int64)&v5);
  }
}
