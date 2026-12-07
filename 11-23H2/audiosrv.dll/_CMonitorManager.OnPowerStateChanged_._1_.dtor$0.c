/*
 * XREFs of _CMonitorManager::OnPowerStateChanged_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 */

void __fastcall CMonitorManager::OnPowerStateChanged_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)(a2 + 48));
}
