/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CApplicationAssociationRegistration@@W7EAAKXZ
 *     ?Release@CApplicationAssociationRegistration@@WBA@EAAKXZ
 * Callees:
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z
 */

__int64 __fastcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CApplicationAssociationRegistration::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
