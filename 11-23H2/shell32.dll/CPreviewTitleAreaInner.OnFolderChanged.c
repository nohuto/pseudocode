/*
 * XREFs of ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 */

__int64 __fastcall CPreviewTitleAreaInner::OnFolderChanged(IUnknown **this, __int64 a2, __int64 a3)
{
  return CPreviewTitleAreaInner::_RefreshMetadata(this - 29, a2, a3);
}
