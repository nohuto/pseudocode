/*
 * XREFs of ??_ECPreviewMetadata@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadata@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPreviewMetadata *__fastcall CPreviewMetadata::`vector deleting destructor'(CPreviewMetadata *this, char a2)
{
  CPreviewMetadata::~CPreviewMetadata(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
