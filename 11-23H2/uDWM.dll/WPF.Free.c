/*
 * XREFs of ?Free@WPF@@YAXPEAVHeapBase@1@PEAX@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 *     wistd::__function::__func__lambda_ca7d50b2aefd9eb196bce4728075859f__void___cdecl(int_const_&)_::_scalar_deleting_destructor_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall WPF::Free(WPF *this, struct WPF::HeapBase *a2, void *a3)
{
  (*(void (__fastcall **)(WPF::HeapBase *, struct WPF::HeapBase *, void *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    a2,
    a3);
}
