/*
 * XREFs of ??1IFilterNode@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015A6F0
 * Callers:
 *     _std::_Ref_count_obj2_Microsoft::Diagnostics::FilterFunction_::_Ref_count_obj2_Microsoft::Diagnostics::FilterFunction__ScriptNodeType_&__::_1_::dtor$0 @ 0x18030F09A (_std--_Ref_count_obj2_Microsoft--Diagnostics--FilterFunction_--_Ref_count_obj2_Microsoft--Diagno.c)
 *     _Microsoft::Diagnostics::FilterOperator::FilterOperator_::_1_::dtor$0 @ 0x180325216 (_Microsoft--Diagnostics--FilterOperator--FilterOperator_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::~IFilterNode(Microsoft::Diagnostics::IFilterNode *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 16);
}
