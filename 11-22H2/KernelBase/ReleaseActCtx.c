/*
 * XREFs of ReleaseActCtx @ 0x18007C200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B30DC @ 0x1800B30DC (sub_1800B30DC.c)
 */

void __stdcall ReleaseActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)sub_1800B30DC() )
    ReleaseActCtxWorker(hActCtx);
}
