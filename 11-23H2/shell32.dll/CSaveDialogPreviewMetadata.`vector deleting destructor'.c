/*
 * XREFs of ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSaveDialogPreviewMetadata@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSaveDialogPreviewMetadata *__fastcall CSaveDialogPreviewMetadata::`vector deleting destructor'(
        CSaveDialogPreviewMetadata *this,
        char a2)
{
  CSaveDialogPreviewMetadata::~CSaveDialogPreviewMetadata(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
