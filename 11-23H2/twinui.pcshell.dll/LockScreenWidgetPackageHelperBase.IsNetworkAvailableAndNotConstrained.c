/*
 * XREFs of ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 * Callers:
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?GetConnectionCost@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetInternetConnectionProfile@NetworkInformation@Connectivity@Networking@Windows@winrt@@SA@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(
        LockScreenWidgetPackageHelperBase *this)
{
  char v1; // r14
  char v2; // si
  char v3; // di
  signed int v4; // eax
  signed int v5; // eax
  signed int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9[4]; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0;
  v2 = 1;
  v3 = 1;
  winrt::Windows::Networking::Connectivity::NetworkInformation::GetInternetConnectionProfile(v9);
  if ( v9[0] )
  {
    if ( (unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(v9) == 3 )
    {
      v1 = 1;
      winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetConnectionCost(
        v9,
        &v8);
      if ( v8 )
      {
        v11 = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v11);
        if ( v4 < 0 )
        {
          winrt::throw_hresult(v4);
        }
        v10 = 0;
        v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 56LL))(v8, &v10);
        if ( v5 < 0 )
        {
          winrt::throw_hresult(v5);
        }
        if ( v10 )
        {
          goto LABEL_11;
        }
        v10 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 64LL))(v8, &v10);
        if ( v6 < 0 )
        {
          winrt::throw_hresult(v6);
        }
        if ( v10 || (unsigned int)(v11 - 2) <= 1 )
        {
LABEL_11:
          v3 = 1;
        }
        else
        {
          v3 = 0;
        }
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v8);
    }
    else
    {
      v1 = 0;
    }
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v9);
  if ( !v1 || v3 )
  {
    return 0;
  }
  return v2;
}
