/*
 * XREFs of ??_GCPreviewTitleArea@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewTitleArea@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPreviewTitleArea *__fastcall CPreviewTitleArea::`scalar deleting destructor'(CPreviewTitleArea *this, char a2)
{
  CPreviewTitleArea::~CPreviewTitleArea(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
