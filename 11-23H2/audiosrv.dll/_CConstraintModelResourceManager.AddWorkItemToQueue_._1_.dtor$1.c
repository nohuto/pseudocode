/*
 * XREFs of _CConstraintModelResourceManager::AddWorkItemToQueue_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@QEAA@XZ
 */

void __fastcall CConstraintModelResourceManager::AddWorkItemToQueue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CAutoPtr<ReacquireResourceWorkItem>::~CAutoPtr<ReacquireResourceWorkItem>((void **)(a2 + 112));
}
