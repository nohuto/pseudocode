/*
 * XREFs of ?HampClientDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampClientCleanup@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 */

void __fastcall HampClientDestroy(_RTL_SRWLOCK *a1, __int64 a2)
{
  HampClientRundownObjects(a1, a2);
  HampClientCleanup((struct _HAM_CLIENT_CONTEXT *)a1);
  HampFreeHeap(a1);
}
