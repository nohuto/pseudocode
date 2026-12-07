/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::WindowData::WindowData_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@5@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@@std@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::WindowData_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::~unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>(*(_QWORD *)(a2 + 64) + 24LL);
}
