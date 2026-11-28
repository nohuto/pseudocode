/*
 * XREFs of ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18004F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180034ABC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004F440 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1804841B8 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 */

__int64 __fastcall CPreviewMetadataInner::Notify(CPreviewMetadataInner *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx

  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") )
  {
    if ( IsPreviewPaneVisible(*((struct IUnknown **)this - 1)) )
    {
      CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 224));
    }
    else
    {
      v4 = *((_QWORD *)this + 4);
      if ( v4 )
        CPreviewMetadataInner::_OnMetadataInteractionEvent((char *)this - 224, v4, 2LL);
    }
  }
  return 0LL;
}
