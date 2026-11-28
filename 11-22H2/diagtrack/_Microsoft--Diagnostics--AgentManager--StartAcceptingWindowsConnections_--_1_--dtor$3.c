/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::StartAcceptingWindowsConnections_::_1_::dtor$3 @ 0x18035CE33
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::StartAcceptingWindowsConnections_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>::~pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>(a2 + 32);
}
