/*
 * XREFs of _CConstraintModelResourceManager::AddWorkItemToQueue_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CConstraintModelResourceManager::AddWorkItemToQueue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<ReacquireResourceWorkItem>::~CAutoPtr<ReacquireResourceWorkItem>((__int64 *)(a2 + 152));
}
