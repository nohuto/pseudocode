/*
 * XREFs of ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800E9E94
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800526B0 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x180052E58 (std--all_of_winrt--Windows--Foundation--Collections--IIterator_winrt--Windows--UI--Composition--.c)
 *     _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_ @ 0x180133160 (_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_--_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_.c)
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x1801331BC (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall winrt::Windows::Foundation::IUnknown::add_ref(winrt::Windows::Foundation::IUnknown *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
}
