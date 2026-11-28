/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::Invoke @ 0x1801336E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x180132C30 (_lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_--operator()_winrt--Windows--Foundation--IInspectable_c.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::Invoke(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 8;
  try
  {
    lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(v3);
  }
  return result;
}
