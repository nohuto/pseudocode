/*
 * XREFs of ??_GCPropertyControlBase@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECPropertyControlBase@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPropertyControlBase *__fastcall CPropertyControlBase::`scalar deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
