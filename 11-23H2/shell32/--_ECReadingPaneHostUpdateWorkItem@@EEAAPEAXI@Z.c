/*
 * XREFs of ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x1801CD030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ @ 0x1801CCF82 (--1CReadingPaneHostUpdateWorkItem@@EEAA@XZ.c)
 */

CReadingPaneHostUpdateWorkItem *__fastcall CReadingPaneHostUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneHostUpdateWorkItem *this,
        char a2)
{
  CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
