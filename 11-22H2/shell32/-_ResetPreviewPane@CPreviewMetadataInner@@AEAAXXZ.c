/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1801CC9F8
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1801CC88A (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 * Callees:
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x18004135C (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x180041384 (--$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x1801CC9A6 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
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
