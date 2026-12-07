/*
 * XREFs of ?FxDpcThunk@FxDpc@@CAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DpcHandler@FxDpc@@QEAAXPEAU_KDPC@@PEAX1@Z
 */

void __fastcall FxDpc::FxDpcThunk(_KDPC *Dpc, FxDpc *DeferredContext, void *SystemArgument1, void *SystemArgument2)
{
  FxDpc::DpcHandler(DeferredContext, (_KDPC *)DeferredContext, SystemArgument1, SystemArgument2);
}
