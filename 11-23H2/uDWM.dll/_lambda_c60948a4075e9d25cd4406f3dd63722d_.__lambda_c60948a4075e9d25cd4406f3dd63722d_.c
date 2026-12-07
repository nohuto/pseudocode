/*
 * XREFs of _lambda_c60948a4075e9d25cd4406f3dd63722d_::__lambda_c60948a4075e9d25cd4406f3dd63722d_
 * Callers:
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::PostTransition_::_1_::dtor$19
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_c60948a4075e9d25cd4406f3dd63722d_::__lambda_c60948a4075e9d25cd4406f3dd63722d_(__int64 *a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = a1 + 1;
  if ( *v2 )
  {
    result = winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v2);
  }
  if ( *a1 )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
  }
  return result;
}
