/*
 * XREFs of ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1801CC88A
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180510680 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180512480 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180513190 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1801CC9F8 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::_ClearPreviewPane(CPreviewMetadataInner *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 85) )
  {
    v1 = -2147467259;
    *((_DWORD *)this + 76) = 1;
  }
  else
  {
    CPreviewMetadataInner::_ResetPreviewPane(this);
  }
  return v1;
}
