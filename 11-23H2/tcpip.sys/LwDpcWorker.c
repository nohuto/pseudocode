/*
 * XREFs of LwDpcWorker
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker
 */

void __fastcall LwDpcWorker(_KDPC *Dpc, _DWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext, 1);
}
