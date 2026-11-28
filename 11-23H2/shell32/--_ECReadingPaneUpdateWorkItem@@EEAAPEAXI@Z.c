/*
 * XREFs of ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x1801CD070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CReadingPaneUpdateWorkItem@@EEAA@XZ @ 0x1801CCFD8 (--1CReadingPaneUpdateWorkItem@@EEAA@XZ.c)
 */

CReadingPaneUpdateWorkItem *__fastcall CReadingPaneUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneUpdateWorkItem *this,
        char a2)
{
  CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
