/*
 * XREFs of ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x18050FD90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSaveDialogPreviewMetadata@@MEAA@XZ @ 0x18050FD0C (--1CSaveDialogPreviewMetadata@@MEAA@XZ.c)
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
