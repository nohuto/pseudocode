/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x1801331BC
 * Callers:
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___ @ 0x180132BAC (winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--Wi.c)
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800E9E94 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = *a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 8));
  v4 = a2[1];
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  v5 = a2[2];
  a2[2] = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)a1 = &off_18062CC20;
  result = a1;
  *(_DWORD *)(a1 + 32) = 1;
  return result;
}
