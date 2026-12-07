/*
 * XREFs of ?find_interface@?$implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction> )
  {
    v2 = a2[1] - 0x7BADDFE5269D5B86LL;
  }
  v3 = 0LL;
  if ( !v2 )
  {
    v4 = a1 + 16;
    return v4 & -(__int64)(a1 != 0);
  }
  v5 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
  {
    v5 = a2[1] - 0x46000000000000C0LL;
  }
  if ( !v5 )
  {
    v4 = a1 + 24;
    return v4 & -(__int64)(a1 != 0);
  }
  return v3;
}
