/*
 * XREFs of ??1?$CAutoPtr@VWorkItemBase@@@ATL@@QEAA@XZ
 * Callers:
 *     _AudioDeviceMgr::AddWorkItemToQueue_::_1_::dtor$1
 *     _AudioDeviceMgr::OnDeviceStateChanged_::_1_::dtor$5
 *     _AudioDeviceMgr::WorkItemThreadProc_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CAutoPtr<WorkItemBase>::~CAutoPtr<WorkItemBase>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL))(v2, 1LL);
  }
  *a1 = 0LL;
  return result;
}
