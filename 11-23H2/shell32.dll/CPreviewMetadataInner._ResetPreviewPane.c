/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ
 */

void __fastcall CPreviewMetadataInner::_ResetPreviewPane(CPreviewMetadataInner *this)
{
  __int64 v2; // rdx

  SafeRelease<IPropertyChangeArray>((__int64 *)this + 30);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  CPreviewMetadataInner::_StopTimedClearPane(this);
  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  LOBYTE(v2) = 1;
  DirectUI::Element::DestroyAll((__int64)this, v2);
}
