/*
 * XREFs of ??_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CApplyPropertiesUndoUnit *__fastcall CApplyPropertiesUndoUnit::`scalar deleting destructor'(
        CApplyPropertiesUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
