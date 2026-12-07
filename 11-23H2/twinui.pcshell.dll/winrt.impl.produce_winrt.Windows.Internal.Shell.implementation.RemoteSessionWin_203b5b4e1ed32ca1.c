/*
 * XREFs of ?IsLocalSessionCapableOf@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_factory@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ?IsLocalSessionCapableOf@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBW4LocalCapabilities@3456@@Z
 *     ?unconditional_release_ref@?$com_ptr@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>::IsLocalSessionCapableOf(
        char *a1,
        int a2,
        char *a3)
{
  __int64 v4; // r8
  int *v5; // r9
  char *v6; // rbx
  char IsLocalSessionCapableOf; // di
  __int64 result; // rax
  char *v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = a1;
  try
  {
    winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>(&v9);
    if ( v9 )
    {
      v6 = v9 - 16;
    }
    else
    {
      v6 = 0LL;
    }
    v9 = v6;
    IsLocalSessionCapableOf = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::IsLocalSessionCapableOf(
                                (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)v6,
                                (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v10,
                                v4,
                                v5);
    if ( v6 )
    {
      winrt::com_ptr<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::unconditional_release_ref((volatile __int64 **)&v9);
    }
    *a3 = IsLocalSessionCapableOf;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
