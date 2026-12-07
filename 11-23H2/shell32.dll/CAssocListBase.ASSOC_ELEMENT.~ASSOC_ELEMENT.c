/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ
 * Callers:
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1
 *     _CAssocListBase::Append_::_1_::dtor$0
 *     _CAssocListBase::AppendAssocElement_::_1_::dtor$0
 *     _CAssocListBase::GetAssoc_::_1_::dtor$0
 *     _CAssocListBase::InsertAssocElementAtFront_::_1_::dtor$1
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
}
