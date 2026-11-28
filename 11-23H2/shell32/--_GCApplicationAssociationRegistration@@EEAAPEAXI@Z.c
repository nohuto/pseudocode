/*
 * XREFs of ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x180349730
 * Callers:
 *     ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800E01E0 (-Release@CApplicationAssociationRegistration@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CApplicationAssociationRegistration *__fastcall CApplicationAssociationRegistration::`scalar deleting destructor'(
        CApplicationAssociationRegistration *this,
        char a2)
{
  *(_QWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
  *((_QWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  *((_QWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
