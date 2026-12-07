/*
 * XREFs of ViRemLockDeleteFirstTreeNode
 * Callers:
 *     VerifierIoInitializeRemoveLockEx
 *     VfRemLockDeleteMemoryRange
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteTreeNode
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfUtilFreePoolCheckIRQL
 */

__int64 __fastcall ViRemLockDeleteFirstTreeNode(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *v2; // rbx
  unsigned __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rdi
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  VfAvlInitializeLockContext((__int64)&v8, 0, a1, a2);
  v5 = (unsigned __int64 *)VfAvlLookupTreeNode(&ViRemLockAvl, (__int64)&v8, v3, v4);
  v6 = v5;
  if ( v5 )
  {
    v2 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViRemLockAvl, (__int64)&v8, *v5, 0LL);
  }
  VfAvlCleanupLockContext((__int64)&v8);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v2 )
  {
    if ( dword_140D71A00 == 1 )
    {
      ExFreeToNPagedLookasideList(&ViAvlNodeLookaside, v2);
    }
    else
    {
      VfUtilFreePoolCheckIRQL(v2);
    }
  }
  return 1LL;
}
