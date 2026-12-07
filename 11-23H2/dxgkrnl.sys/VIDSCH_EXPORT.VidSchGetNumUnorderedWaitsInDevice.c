/*
 * XREFs of ?VidSchGetNumUnorderedWaitsInDevice@VIDSCH_EXPORT@@QEAAKPEAU_VIDSCH_DEVICE@@@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchGetNumUnorderedWaitsInDevice(VIDSCH_EXPORT *this, struct _VIDSCH_DEVICE *a2)
{
  return (*(__int64 (__fastcall **)(struct _VIDSCH_DEVICE *))(*((_QWORD *)this + 1) + 1016LL))(a2);
}
