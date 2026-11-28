/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ @ 0x1802F64BC
 * Callers:
 *     _CAssocListBase::Append_::_1_::dtor$0 @ 0x1802F687A (_CAssocListBase--Append_--_1_--dtor$0.c)
 *     _CAssocListBase::AppendAssocElement_::_1_::dtor$0 @ 0x1802F69B8 (_CAssocListBase--AppendAssocElement_--_1_--dtor$0.c)
 *     _CAssocListBase::GetAssoc_::_1_::dtor$0 @ 0x1802F76C2 (_CAssocListBase--GetAssoc_--_1_--dtor$0.c)
 *     _CAssocListBase::InsertAssocElementAtFront_::_1_::dtor$1 @ 0x1802F7FA4 (_CAssocListBase--InsertAssocElementAtFront_--_1_--dtor$1.c)
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0 @ 0x1802F8057 (_CAssocListBase--InsertAtFront_--_1_--dtor$0.c)
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1 @ 0x1802FAD6D (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 1);
}
