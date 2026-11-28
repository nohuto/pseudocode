/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180484CB0
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180482C7C (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x18004C96C (--$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x18004C984 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180483FDC (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_ResetPreviewPane(CPreviewMetadataInner *this)
{
  SafeRelease<IPropertyChangeArray>((__int64 *)this + 30);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  CPreviewMetadataInner::_StopTimedClearPane(this);
  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  DirectUI::Element::DestroyAll(this, 1);
}
