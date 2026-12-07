/*
 * XREFs of VfLookasideAdd
 * Callers:
 *     VfMiscExInitializePagedLookasideList_Exit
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

void __fastcall VfLookasideAdd(ULONG_PTR BugCheckParameter2)
{
  unsigned __int64 *v2; // rsi
  _SLIST_ENTRY *v3; // rbx
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( ViLookasideInitialized )
  {
    v2 = (unsigned __int64 *)VfAvlReserveNode((__int64)ViLookasideAvl, BugCheckParameter2, 0LL);
    if ( v2 )
    {
      v3 = 0LL;
      VfAvlInitializeLockContext((__int64)&v4, 0);
      if ( VfAvlLookupTreeNode(ViLookasideAvl, (__int64)&v4, BugCheckParameter2, 0LL) )
      {
        if ( !ViLookasideAllocationFailures && !ViLookasideAlreadyLoadedDrivers )
        {
          VerifierBugCheckIfAppropriate(0xC4u, 0xCAuLL, BugCheckParameter2, 0LL, 0LL);
        }
        v3 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)ViLookasideAvl, (__int64)&v4, BugCheckParameter2, 0LL);
      }
      VfAvlInsertReservedTreeNode((__int64)ViLookasideAvl, (__int64)&v4, v2);
      VfAvlCleanupLockContext((__int64)&v4);
      if ( v3 )
      {
        if ( dword_140D70788 == 1 )
        {
          ExFreeToNPagedLookasideList(&ViAvlNodeLookaside, v3);
        }
        else
        {
          VfUtilFreePoolCheckIRQL(v3);
        }
      }
    }
    else
    {
      _InterlockedExchange(&ViLookasideAllocationFailures, 1);
    }
  }
}
