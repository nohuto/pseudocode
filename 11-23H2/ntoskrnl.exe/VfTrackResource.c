/*
 * XREFs of VfTrackResource
 * Callers:
 *     VfMiscExInitializeResourceLite_Exit
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     VerifierBugCheckIfAppropriate
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteTreeNode
 *     VfAvlInitializeLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlLookupTreeNode
 *     VfAvlReserveNode
 *     VfUtilFreePoolCheckIRQL
 */

char __fastcall VfTrackResource(ULONG_PTR BugCheckParameter2)
{
  unsigned __int64 *v3; // rbp
  _SLIST_ENTRY *v4; // rdi
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !ViResourceInitialized )
  {
    return 0;
  }
  v3 = (unsigned __int64 *)VfAvlReserveNode((__int64)&ViResourceAvl, BugCheckParameter2, 0LL);
  if ( !v3 )
  {
    _InterlockedExchange(&ViResourceNotTracked, 1);
    return 0;
  }
  v4 = 0LL;
  VfAvlInitializeLockContext((__int64)&v5, 0);
  if ( VfAvlLookupTreeNode(&ViResourceAvl, (__int64)&v5, BugCheckParameter2, 0LL) )
  {
    if ( !ViResourcesAlreadyLoadedDrivers )
    {
      VerifierBugCheckIfAppropriate(0xC4u, 0xD0uLL, BugCheckParameter2, 0LL, 0LL);
    }
    _InterlockedAdd(&ViResourceStaleNodes, 1u);
    v4 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViResourceAvl, (__int64)&v5, BugCheckParameter2, 0LL);
  }
  VfAvlInsertReservedTreeNode((__int64)&ViResourceAvl, (__int64)&v5, v3);
  VfAvlCleanupLockContext((__int64)&v5);
  if ( v4 )
  {
    if ( dword_140D70760 == 1 )
    {
      ExFreeToNPagedLookasideList(&ViAvlNodeLookaside, v4);
    }
    else
    {
      VfUtilFreePoolCheckIRQL(v4);
    }
  }
  return 1;
}
