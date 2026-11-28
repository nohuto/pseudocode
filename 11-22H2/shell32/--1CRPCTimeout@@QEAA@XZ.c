/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x1802982DC
 * Callers:
 *     _CQueryCscPropertyInfoTask::_Exec_::_1_::dtor$0 @ 0x18029E7AE (_CQueryCscPropertyInfoTask--_Exec_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
