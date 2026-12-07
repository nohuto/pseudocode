/*
 * XREFs of ?FxStubDriverUnloadCommon@@YAXXZ
 * Callers:
 *     FxDriverEntryWorker
 *     FxStubDriverUnload
 * Callees:
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z
 */

void __fastcall FxStubDriverUnloadCommon(struct _WDF_BIND_INFO *a1)
{
  FxStubUnbindClasses(a1);
  WdfVersionUnbind((__int64)&DestinationString, (__int64)&unk_14006F740, (__int64)WdfDriverGlobals);
}
