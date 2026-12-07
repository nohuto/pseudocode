/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ
 * Callers:
 *     _CQueryCscPropertyInfoTask::_Exec_::_1_::dtor$0
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
