/*
 * XREFs of ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180515390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewTitleAreaInner::OnFolderChanged(IUnknown **this, __int64 a2, __int64 a3)
{
  return CPreviewTitleAreaInner::_RefreshMetadata(this - 29, a2, a3);
}
