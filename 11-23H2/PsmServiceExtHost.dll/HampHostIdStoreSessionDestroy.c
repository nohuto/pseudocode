/*
 * XREFs of ?HampHostIdStoreSessionDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CemRcObjectCleanup
 */

void __fastcall HampHostIdStoreSessionDestroy(_RTL_BALANCED_NODE *a1)
{
  CemRcObjectCleanup(a1);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
