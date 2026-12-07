/*
 * XREFs of ??_EAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vector deleting destructor'(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *this,
        char a2)
{
  *(_QWORD *)this = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
