/*
 * XREFs of ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ
 * Callers:
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_HideSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax

  v2 = StrToID((__int64)L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 0LL);
  }
}
