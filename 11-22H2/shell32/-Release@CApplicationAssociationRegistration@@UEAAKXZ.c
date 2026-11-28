/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800DFF60
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DFEBC (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CApplicationAssociationRegistration@@W7EAAKXZ @ 0x18016E9B0 (-Release@CApplicationAssociationRegistration@@W7EAAKXZ.c)
 *     ?Release@CApplicationAssociationRegistration@@WBA@EAAKXZ @ 0x18016E9D0 (-Release@CApplicationAssociationRegistration@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x180349F20 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CApplicationAssociationRegistration::`scalar deleting destructor'(this, 1u);
  return v1;
}
