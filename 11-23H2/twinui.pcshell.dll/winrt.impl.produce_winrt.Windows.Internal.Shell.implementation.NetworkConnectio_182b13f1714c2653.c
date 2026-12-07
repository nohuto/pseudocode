/*
 * XREFs of ?IsNetworkConnected@?$produce@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtils@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsNetworkConnected@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,winrt::Windows::Internal::Shell::INetworkConnectionUtils>::IsNetworkConnected(
        winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *a1,
        char *a2)
{
  __int64 result; // rax
  winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  try
  {
    *a2 = winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::IsNetworkConnected(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v3);
  }
  return result;
}
