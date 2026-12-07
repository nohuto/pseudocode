/*
 * XREFs of _winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::CloudPCComponent_winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension_::EnableCloudPC_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::CloudPCComponent_winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension_::EnableCloudPC_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = *winrt::to_hresult((_DWORD *)(a2 + 64));
  return 0LL;
}
