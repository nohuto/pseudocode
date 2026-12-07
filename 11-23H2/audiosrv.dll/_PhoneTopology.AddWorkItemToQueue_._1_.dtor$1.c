/*
 * XREFs of _PhoneTopology::AddWorkItemToQueue_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VCallHoldWorkItem@@@ATL@@QEAA@XZ
 */

__int64 __fastcall PhoneTopology::AddWorkItemToQueue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<CallHoldWorkItem>::~CAutoPtr<CallHoldWorkItem>((__int64 *)(a2 + 64));
}
