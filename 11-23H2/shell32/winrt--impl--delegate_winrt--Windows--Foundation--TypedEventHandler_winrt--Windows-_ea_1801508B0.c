/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___::Invoke @ 0x1801508B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x18014DDEC (_lambda_d226f198365a3bfca7577626be068e30_--operator()_winrt--Windows--Foundation--IInspectable_c.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___::Invoke(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 8;
  try
  {
    lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(v3);
  }
  return result;
}
