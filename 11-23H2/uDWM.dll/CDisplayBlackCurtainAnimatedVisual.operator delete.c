/*
 * XREFs of ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 * Callers:
 *     _CDesktopManager::Create_::_1_::dtor$1
 *     _CDisplayBlackCurtainAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplayDisconnectAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplayDuplicateAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplayDuplicateToExtendAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplayExtendAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplayExtendToDuplicateAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplayMixedModeAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplaySecondaryOnlyAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplaySecondaryOnlyToDuplicateAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplaySecondaryOnlyToExtendAnimatedVisual::Create_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDisplayBlackCurtainAnimatedVisual::operator delete(void *a1, const struct std::nothrow_t *a2)
{
  (*(void (__fastcall **)(WPF::HeapBase *, void *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, a1);
}
