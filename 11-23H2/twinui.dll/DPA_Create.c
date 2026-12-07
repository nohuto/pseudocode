/*
 * XREFs of DPA_Create
 * Callers:
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ
 * Callees:
 *     DPA_CreateEx
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  return DPA_CreateEx(cItemGrow, 0LL);
}
