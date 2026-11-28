/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x18025591C
 * Callers:
 *     _CQueryCscPropertyInfoTask::_Exec_::_1_::dtor$0 @ 0x18025C5BE (_CQueryCscPropertyInfoTask--_Exec_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
