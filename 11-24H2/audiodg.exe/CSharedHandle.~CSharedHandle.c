/*
 * XREFs of ??1CSharedHandle@@QEAA@XZ
 * Callers:
 *     _CConnectionNode::CConnectionNode_::_1_::dtor$2
 *     _CProcessingData::CopyEndpointList_::_1_::dtor$3
 * Callees:
 *     ?Release@CSharedHandle@@AEAAXXZ
 */

// attributes: thunk
void __fastcall CSharedHandle::~CSharedHandle(CSharedHandle *this)
{
  CSharedHandle::Release(this);
}
