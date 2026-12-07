/*
 * XREFs of CemRcObjectCleanup
 * Callers:
 *     ?HampActDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampAppCleanup@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampClientCleanup@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientPkgDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampHostIdStoreSessionDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampSessionCleanup@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampWakeContextDestroy@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HamRcNodeCleanup@@YAXPEAU_HAM_RC_TREE_NODE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CemRcObjectCleanup(PRTL_BALANCED_NODE Node)
{
  unsigned __int64 v2; // rdi

  if ( Node[1].Children[0] )
  {
    NT_ASSERT("Object->ReferenceCount == 0");
  }
  if ( Node->ParentValue != -1LL )
  {
    v2 = (unsigned __int64)Node[1].Children[1] & 0xFFFFFFFFFFFFFFFCuLL;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
    RtlRbRemoveNode((PRTL_RB_TREE)v2, Node);
    *(_QWORD *)(v2 + 40) = *(_QWORD *)(v2 + 40) & 1LL | (2LL * (*(_QWORD *)(v2 + 40) >> 1) - 2);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v2 + 16));
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v2 + 32));
  }
  Node[1].Children[1] = (_RTL_BALANCED_NODE *)((unsigned __int64)Node[1].Children[1] | 0xFFFFFFFFFFFFFFFCuLL);
}
