/*
 * XREFs of ??1?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CEdgeUiManager::_DismissAllInputObservers_::_1_::dtor$0
 *     _CEdgeUiManager::InputObserveEnd_::_1_::dtor$0
 *     _CEdgeUiManager::InputObserveStart_::_1_::dtor$0
 *     _CEdgeUiManager::InputObserveStart_::_1_::dtor$1
 *     _CEdgeUiManager::MouseLeaveOnCornerOrEdge_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::ComPtr<IEdgeUiInput>::~ComPtr<IEdgeUiInput>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
