/*
 * XREFs of ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z @ 0x1803370E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x180337064 (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
 */

CPropertyStoreUndoUnit *__fastcall CPropertyStoreUndoUnit::`vector deleting destructor'(
        CPropertyStoreUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
