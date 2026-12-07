/*
 * XREFs of ??1?$CAutoPtr@VCallHoldWorkItem@@@ATL@@QEAA@XZ
 * Callers:
 *     _PhoneTopology::AddWorkItemToQueue_::_1_::dtor$1
 *     _PhoneTopology::GetCellularEnable_::_1_::dtor$2
 *     _PhoneTopology::GetCellularRxMute_::_1_::dtor$2
 *     _PhoneTopology::GetCellularTxMute_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CAutoPtr<CallHoldWorkItem>::~CAutoPtr<CallHoldWorkItem>(__int64 *a1)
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
