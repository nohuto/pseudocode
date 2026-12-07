/*
 * XREFs of _lambda_e1015264fe649a72270f58c4e4d07372_::__lambda_e1015264fe649a72270f58c4e4d07372_
 * Callers:
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId_::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId___lambda_e1015264fe649a72270f58c4e4d07372____::_1_::dtor$0
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId___lambda_e1015264fe649a72270f58c4e4d07372___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId___lambda_e1015264fe649a72270f58c4e4d07372___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId_::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId___lambda_e1015264fe649a72270f58c4e4d07372___
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_e1015264fe649a72270f58c4e4d07372_::__lambda_e1015264fe649a72270f58c4e4d07372_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 16));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decwref(v2);
  }
}
