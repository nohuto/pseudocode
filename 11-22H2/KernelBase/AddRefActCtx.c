/*
 * XREFs of AddRefActCtx @ 0x18007E2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

void __stdcall AddRefActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    AddRefActCtxWorker(hActCtx);
}
