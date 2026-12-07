/*
 * XREFs of ?_WorkItemThunk@FxSystemWorkItem@@CAXPEAU_DEVICE_OBJECT@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DecrementWorkItemQueued@FxSystemWorkItem@@QEAAXXZ
 *     ?WorkItemHandler@FxSystemWorkItem@@AEAAXXZ
 */

void __fastcall FxSystemWorkItem::_WorkItemThunk(_DEVICE_OBJECT *DeviceObject, FxSystemWorkItem *Context)
{
  FxSystemWorkItem::WorkItemHandler(Context);
  FxSystemWorkItem::DecrementWorkItemQueued(Context);
}
