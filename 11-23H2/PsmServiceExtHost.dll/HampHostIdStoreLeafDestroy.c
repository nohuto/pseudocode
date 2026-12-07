/*
 * XREFs of ?HampHostIdStoreLeafDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamRcLeafCleanup@@YAXPEAU_HAM_RC_TREE_LEAF@@@Z
 */

void __fastcall HampHostIdStoreLeafDestroy(struct _CEM_RC_OBJECT *a1)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 77);
  if ( v2 )
  {
    TpWaitForTimer(v2, 1u);
    TpReleaseTimer(*((PTP_TIMER *)a1 + 77));
  }
  HamRcLeafCleanup((_RTL_BALANCED_NODE *)a1);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
