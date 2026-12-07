/*
 * XREFs of ?RemoveWindow@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA_NAEBUWindowId@UI@56@@Z
 * Callers:
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$make_factory@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?RemoveWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUWindowId@UI@56@@Z
 *     ?unconditional_release_ref@?$com_ptr@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXXZ
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::RemoveWindow(
        const struct winrt::Windows::UI::WindowId *a1)
{
  volatile __int64 *v2; // rbx
  char v3; // di
  char *v5; // [rsp+38h] [rbp+10h] BYREF
  volatile __int64 *v6; // [rsp+40h] [rbp+18h] BYREF

  winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>(&v5);
  if ( v5 )
  {
    v2 = (volatile __int64 *)(v5 - 16);
  }
  else
  {
    v2 = 0LL;
  }
  v5 = 0LL;
  v6 = v2;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v5);
  v3 = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoveWindow(
         (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)v2,
         a1);
  if ( v2 )
  {
    winrt::com_ptr<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::unconditional_release_ref(&v6);
  }
  return v3;
}
