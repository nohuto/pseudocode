/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ
 * Callers:
 *     ?Release@CAssocList@@W7EAAKXZ
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ
 *     AssocCreateForClasses
 *     CreateAndInitAssocList
 * Callees:
 *     ??_GCAssocList@@QEAAPEAXI@Z
 */

__int64 __fastcall CAssocList::Release(CAssocList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CAssocList::`scalar deleting destructor'(this);
  }
  return v1;
}
