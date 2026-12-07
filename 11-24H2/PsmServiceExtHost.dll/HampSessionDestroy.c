/*
 * XREFs of ?HampSessionDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampSessionCleanup@@YAXPEAU_HAM_SESSION@@@Z
 */

void __fastcall HampSessionDestroy(_RTL_BALANCED_NODE *a1)
{
  HampSessionCleanup(a1);
  HampFreeHeap(a1);
}
