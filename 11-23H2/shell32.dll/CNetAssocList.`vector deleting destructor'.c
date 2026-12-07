/*
 * XREFs of ??_ECNetAssocList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocListBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNetAssocList *__fastcall CNetAssocList::`vector deleting destructor'(CNetAssocList *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
