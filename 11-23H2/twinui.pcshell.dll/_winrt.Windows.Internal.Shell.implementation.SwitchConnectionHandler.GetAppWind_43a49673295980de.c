/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetAppWindowRemoteDesktopProperties_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@Uhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@5@V?$allocator@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@@5@@std@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetAppWindowRemoteDesktopProperties_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unordered_map<winrt::hstring,winrt::com_ptr<IVirtualDesktop>>::~unordered_map<winrt::hstring,winrt::com_ptr<IVirtualDesktop>>((__int64 *)(a2 + 64));
}
