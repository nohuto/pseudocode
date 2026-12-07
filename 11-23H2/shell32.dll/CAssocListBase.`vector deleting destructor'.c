/*
 * XREFs of ??_ECAssocListBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocListBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocListBase *__fastcall CAssocListBase::`vector deleting destructor'(CAssocListBase *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
