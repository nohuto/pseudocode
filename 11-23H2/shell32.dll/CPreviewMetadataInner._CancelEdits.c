/*
 * XREFs of ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 */

void __fastcall CPreviewMetadataInner::_CancelEdits(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_FireDoneWithFocus(this);
  SafeRelease<IPropertyChangeArray>((__int64 *)this + 30);
  *((_DWORD *)this + 86) = 1;
  CPreviewMetadataInner::_RefreshMetadata(this);
}
