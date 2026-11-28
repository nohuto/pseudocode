/*
 * XREFs of _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::__lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_ @ 0x180133250
 * Callers:
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x180132BAC (winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--Wi.c)
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8____::_1_::dtor$0 @ 0x180132C1D (_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--W.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x1801332C0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--F.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::__lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_(__int64 *a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = a1 + 2;
  if ( *v2 )
    result = winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v2);
  if ( a1[1] )
    result = winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1 + 1);
  if ( *a1 )
    return winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1);
  return result;
}
