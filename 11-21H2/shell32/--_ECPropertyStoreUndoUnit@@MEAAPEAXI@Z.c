/*
 * XREFs of ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z @ 0x1802E4C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x1802E4B9C (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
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
