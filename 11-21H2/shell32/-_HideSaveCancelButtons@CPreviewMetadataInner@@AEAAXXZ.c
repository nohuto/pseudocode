/*
 * XREFs of ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180483FDC
 * Callers:
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x180483B78 (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180484CB0 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_HideSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
    DirectUI::Element::SetVisible(Descendent, 0);
}
