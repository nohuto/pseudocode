/*
 * XREFs of ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x180485390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1804852AC (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 */

CPreviewTitleAreaWorkItem *__fastcall CPreviewTitleAreaWorkItem::`vector deleting destructor'(
        CPreviewTitleAreaWorkItem *this,
        char a2)
{
  CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
