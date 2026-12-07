/*
 * XREFs of ??1?$CAutoPtrList@VWorkItemBase@@@ATL@@QEAA@XZ
 * Callers:
 *     _AudioDeviceMgr::AudioDeviceMgr_::_1_::dtor$7
 * Callees:
 *     ?RemoveAll@?$CAtlList@V?$CAutoPtr@VWorkItemBase@@@ATL@@V?$CAutoPtrElementTraits@VWorkItemBase@@@2@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAutoPtrList<WorkItemBase>::~CAutoPtrList<WorkItemBase>(__int64 *a1)
{
  ATL::CAtlList<ATL::CAutoPtr<WorkItemBase>,ATL::CAutoPtrElementTraits<WorkItemBase>>::RemoveAll(a1);
}
