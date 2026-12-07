/*
 * XREFs of ??3CAnimationComponent@@SAXPEAX@Z
 * Callers:
 *     _CDWMDisplaySet::EnumerateOutputs_::_1_::dtor$0
 *     _CTopLevelWindow::EnsureWindowFrames_::_1_::dtor$0
 *     _CTransitionVisualController::CreateDesktopSnapshotComponent_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAnimationComponent::operator delete(void *a1)
{
  (*(void (__fastcall **)(WPF::HeapBase *, void *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, a1);
}
