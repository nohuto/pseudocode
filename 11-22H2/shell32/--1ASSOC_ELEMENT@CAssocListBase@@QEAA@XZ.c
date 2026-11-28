/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ @ 0x180349D2C
 * Callers:
 *     _CAssocListBase::Append_::_1_::dtor$0 @ 0x18034A0CB (_CAssocListBase--Append_--_1_--dtor$0.c)
 *     _CAssocListBase::AppendAssocElement_::_1_::dtor$0 @ 0x18034A212 (_CAssocListBase--AppendAssocElement_--_1_--dtor$0.c)
 *     _CAssocListBase::GetAssoc_::_1_::dtor$0 @ 0x18034AE7F (_CAssocListBase--GetAssoc_--_1_--dtor$0.c)
 *     _CAssocListBase::InsertAssocElementAtFront_::_1_::dtor$1 @ 0x18034B7A4 (_CAssocListBase--InsertAssocElementAtFront_--_1_--dtor$1.c)
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0 @ 0x18034B857 (_CAssocListBase--InsertAtFront_--_1_--dtor$0.c)
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1 @ 0x18034EA95 (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
}
