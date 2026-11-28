/*
 * XREFs of ?_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x18051456C
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180513A1C (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_ShowSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
    DirectUI::Element::SetVisible(Descendent, 1);
}
