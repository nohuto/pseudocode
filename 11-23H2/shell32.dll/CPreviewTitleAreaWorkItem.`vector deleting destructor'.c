/*
 * XREFs of ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPreviewTitleAreaWorkItem *__fastcall CPreviewTitleAreaWorkItem::`vector deleting destructor'(
        CPreviewTitleAreaWorkItem *this,
        char a2)
{
  CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
