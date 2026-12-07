/*
 * XREFs of ?HampHostIdStoreApplicationDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HamRcNodeCleanup@@YAXPEAU_HAM_RC_TREE_NODE@@@Z
 */

void __fastcall HampHostIdStoreApplicationDestroy(_RTL_BALANCED_NODE *a1)
{
  HamRcNodeCleanup(a1);
  HampFreeHeap(a1);
}
