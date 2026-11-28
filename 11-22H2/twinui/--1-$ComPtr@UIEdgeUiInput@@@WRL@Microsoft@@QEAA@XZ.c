/*
 * XREFs of ??1?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAA@XZ @ 0x18008B640
 * Callers:
 *     _CEdgeUiManager::_DismissAllInputObservers_::_1_::dtor$0 @ 0x1800FA2E5 (_CEdgeUiManager--_DismissAllInputObservers_--_1_--dtor$0.c)
 *     _CEdgeUiManager::InputObserveEnd_::_1_::dtor$0 @ 0x18021850B (_CEdgeUiManager--InputObserveEnd_--_1_--dtor$0.c)
 *     _CEdgeUiManager::InputObserveStart_::_1_::dtor$0 @ 0x18021860F (_CEdgeUiManager--InputObserveStart_--_1_--dtor$0.c)
 *     _CEdgeUiManager::InputObserveStart_::_1_::dtor$1 @ 0x18021861B (_CEdgeUiManager--InputObserveStart_--_1_--dtor$1.c)
 *     _CEdgeUiManager::MouseLeaveOnCornerOrEdge_::_1_::dtor$0 @ 0x180218C78 (_CEdgeUiManager--MouseLeaveOnCornerOrEdge_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
