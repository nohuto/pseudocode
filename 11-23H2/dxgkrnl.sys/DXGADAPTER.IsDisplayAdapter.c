/*
 * XREFs of ?IsDisplayAdapter@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

bool __fastcall DXGADAPTER::IsDisplayAdapter(DXGADAPTER *this)
{
  return *((_QWORD *)this + 365) != 0LL;
}
