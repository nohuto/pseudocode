/*
 * XREFs of ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSaveDialogPreviewMetadataInner *__fastcall CSaveDialogPreviewMetadataInner::`scalar deleting destructor'(
        CSaveDialogPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
