/*
 * XREFs of ??3@YAXPEAX_K@Z
 * Callers:
 *     _CAnimationEngine::CTransitionVisualSet::Initialize_::_1_::dtor$0
 *     _CDWMDXGIAdapter::Create_::_1_::dtor$0
 *     _CMagnifierControl::OnMagnifierApiMessage_::_1_::dtor$1
 *     _CMagnifierControl::OnMagnifierApiMessage_::_1_::dtor$3
 *     _winrt::make_self_winrt::Udwm::Transitions::implementation::TransitionManager__::_1_::dtor$0
 *     _winrt::make_winrt::impl::key_value_pair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_double____winrt::hstring_const_&_double_const_&__::_1_::dtor$0
 *     _winrt::make_winrt::impl::map_impl_winrt::hstring_double_std::map_winrt::hstring_double_std::less_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__double______winrt::impl::single_threaded_collection_base__std::map_winrt::hstring_double_std::less_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__double________::_1_::dtor$0
 *     _winrt::make_winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper_CTopLevelWindow3D____::_1_::dtor$0
 *     _winrt::make_winrt::Udwm::Transitions::implementation::UserResizeVisual_CTopLevelWindow3D___&_bool__::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall operator delete(void *a1)
{
  (*(void (__fastcall **)(WPF::HeapBase *, void *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, a1);
}
