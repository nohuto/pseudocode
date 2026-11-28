/*
 * XREFs of ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z @ 0x180480A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18004C898 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CSaveDialogPreviewMetadataInner *__fastcall CSaveDialogPreviewMetadataInner::`scalar deleting destructor'(
        CSaveDialogPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
