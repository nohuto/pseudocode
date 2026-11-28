/*
 * XREFs of ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x180480A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSaveDialogPreviewMetadata@@MEAA@XZ @ 0x1804809CC (--1CSaveDialogPreviewMetadata@@MEAA@XZ.c)
 */

CSaveDialogPreviewMetadata *__fastcall CSaveDialogPreviewMetadata::`vector deleting destructor'(
        CSaveDialogPreviewMetadata *this,
        char a2)
{
  CSaveDialogPreviewMetadata::~CSaveDialogPreviewMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
