/*
 * XREFs of ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 * Callers:
 *     ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetBorderRegion@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 *     ?SetBorderRegion@CLegacyNonClientBackground@@QEAAJPEAUHRGN__@@@Z
 *     ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetCaptionRegion@CLegacyNonClientBackground@@QEAAJPEAUHRGN__@@@Z
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLegacyNonClientBackground::DirtyForRebuild(CLegacyNonClientBackground *this)
{
  CRenderDataVisual::ClearInstructions(this);
  (*(void (__fastcall **)(CLegacyNonClientBackground *, __int64))(*(_QWORD *)this + 24LL))(this, 4LL);
}
