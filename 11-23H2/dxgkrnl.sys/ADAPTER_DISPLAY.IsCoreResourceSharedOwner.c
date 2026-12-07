/*
 * XREFs of ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

bool __fastcall ADAPTER_DISPLAY::IsCoreResourceSharedOwner(DXGADAPTER **this)
{
  return DXGADAPTER::IsCoreResourceSharedOwner(this[2]);
}
