/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IIterator_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring____winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring___::Current_::_1_::dtor$0 @ 0x180359169
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800D29B4 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterator_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring____winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring___::Current_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 72));
  }
}
