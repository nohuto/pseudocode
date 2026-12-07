/*
 * XREFs of ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPropertyStoreUndoUnit *__fastcall CPropertyStoreUndoUnit::`vector deleting destructor'(
        CPropertyStoreUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
