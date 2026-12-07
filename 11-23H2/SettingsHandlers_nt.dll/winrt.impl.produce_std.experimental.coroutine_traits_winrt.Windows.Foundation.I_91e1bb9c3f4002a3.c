/*
 * XREFs of ?GetResults@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_illegal_method_call@winrt@@QEAA@XZ
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z
 *     _CxxThrowException_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction>::GetResults(
        unsigned __int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  __int64 v4; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(v1 + 48));
  v2 = *(_DWORD *)(v1 + 88);
  if ( v2 != 1 )
  {
    try
    {
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::rethrow_if_failed(
        v1,
        v2);
      winrt::hresult_illegal_method_call::hresult_illegal_method_call((winrt::hresult_illegal_method_call *)pExceptionObject);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      *(_DWORD *)(v4 + 80) = *winrt::to_hresult(&v7);
      return v7;
    }
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(v1 + 48));
  return 0LL;
}
