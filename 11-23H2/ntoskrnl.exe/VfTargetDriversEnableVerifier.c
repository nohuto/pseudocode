/*
 * XREFs of VfTargetDriversEnableVerifier
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetDriversAllocateVerifiedData
 *     ViTargetDriversFreeVerifiedData
 */

__int64 __fastcall VfTargetDriversEnableVerifier(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  _SLIST_HEADER *VerifiedData; // rdi
  _QWORD *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v7 = 0LL;
  if ( !VfSafeMode )
  {
    if ( ViTargetInitialized )
    {
      VerifiedData = ViTargetDriversAllocateVerifiedData(a2);
      if ( VerifiedData )
      {
        VfAvlInitializeLockContext((__int64)&v7, 0);
        v5 = VfAvlLookupTreeNode((__int64 *)&ViTargetDriversAvl, (__int64)&v7, a1, 1LL);
        if ( v5 )
        {
          v5[7] = VerifiedData;
          v2 = 1;
          ++dword_140C37388;
        }
        VfAvlCleanupLockContext((__int64)&v7);
        if ( !v2 )
        {
          ViTargetDriversFreeVerifiedData(VerifiedData);
        }
      }
    }
  }
  return v2;
}
