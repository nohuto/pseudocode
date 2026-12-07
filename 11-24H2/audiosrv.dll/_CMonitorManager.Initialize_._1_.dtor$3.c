/*
 * XREFs of _CMonitorManager::Initialize_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 */

void __fastcall CMonitorManager::Initialize_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)(a2 + 208));
}
