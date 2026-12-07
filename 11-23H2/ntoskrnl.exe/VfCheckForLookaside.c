/*
 * XREFs of VfCheckForLookaside
 * Callers:
 *     ExpCheckForLookaside
 * Callees:
 *     VerifierBugCheckIfAppropriate
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfPoolIsInternalFree
 */

__int64 __fastcall VfCheckForLookaside(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  ULONG_PTR *v5; // rax
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !ViLookasideInitialized )
  {
    return 0LL;
  }
  if ( !(unsigned int)VfPoolIsInternalFree() )
  {
    VfAvlInitializeLockContext((__int64)&v6, 1);
    v5 = (ULONG_PTR *)VfAvlLookupTreeNode((__int64 *)&ViLookasideAvl, (__int64)&v6, BugCheckParameter3, a2);
    if ( v5 )
    {
      if ( (MmVerifierData & 0x800) != 0 )
      {
        VerifierBugCheckIfAppropriate(0xC4u, 0xCCuLL, *v5, BugCheckParameter3, a2);
      }
    }
    VfAvlCleanupLockContext((__int64)&v6);
  }
  return 1LL;
}
