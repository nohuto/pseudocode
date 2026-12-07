/*
 * XREFs of ??1CPropertyPointerArray@@QEAA@XZ
 * Callers:
 *     _CAPONode::CAPONode_::_1_::dtor$10
 *     _CAPONode::CAPONode_::_1_::dtor$11
 *     _CAPONode::CAPONode_::_1_::dtor$12
 *     _CAPONode::CAPONode_::_1_::dtor$9
 * Callees:
 *     ??1?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAA@XZ
 */

// attributes: thunk
void __fastcall CPropertyPointerArray::~CPropertyPointerArray(void **this)
{
  ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::~CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>(this);
}
