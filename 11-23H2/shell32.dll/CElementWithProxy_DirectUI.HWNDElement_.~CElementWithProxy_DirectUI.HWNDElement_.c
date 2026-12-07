/*
 * XREFs of ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 * Callers:
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 *     ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$1
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

__int64 __fastcall CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(__int64 a1)
{
  CSafeElementProxy *v2; // rcx

  *(_QWORD *)a1 = &CElementWithProxy<DirectUI::HWNDElement>::`vftable';
  v2 = *(CSafeElementProxy **)(a1 + 264);
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 264));
  }
  return DirectUI::HWNDElement::~HWNDElement(a1);
}
