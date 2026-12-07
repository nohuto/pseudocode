/*
 * XREFs of _AudioDeviceMgr::WorkItemThreadProc_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VWorkItemBase@@@ATL@@QEAA@XZ
 */

__int64 __fastcall AudioDeviceMgr::WorkItemThreadProc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<WorkItemBase>::~CAutoPtr<WorkItemBase>((__int64 *)(a2 + 112));
}
