/*
 * XREFs of _lambda_b77cff33db7c166167279fbdb5843ce7_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::PackageCatalog_winrt::Windows::ApplicationModel::PackageUninstallingEventArgs___lambda_b77cff33db7c166167279fbdb5843ce7___::Invoke
 * Callees:
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@AEAU76@AEAY00$$CBG@winrt@@YA?A_P$$QEAUhstring@0@AEAU10@AEAY00$$CBG@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@URegistrationData@Shell@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageUninstallingEventArgs@UIPackageUninstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsRemoteDesktopProviderApp@RemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@@Z
 *     ?Package@?$consume_Windows_ApplicationModel_IPackageUninstallingEventArgs@UIPackageUninstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PackageFamilyName@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
void __fastcall lambda_b77cff33db7c166167279fbdb5843ce7_::operator()(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler *v7; // rcx
  struct winrt::impl::shared_hstring_header **v8; // rax
  const WCHAR *v9; // rax
  signed int v10; // eax
  bool v11; // sf
  signed int v12; // eax
  __int64 v13; // r15
  unsigned int v14; // esi
  int v15; // r12d
  _QWORD *v16; // rax
  bool v17; // bl
  winrt::impl **v18; // rax
  const struct winrt::Windows::Internal::Shell::RegistrationData *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  struct winrt::impl::shared_hstring_header *v23; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-8h] BYREF
  __int64 v26; // [rsp+90h] [rbp+40h] BYREF
  winrt::Windows::Foundation::IUnknown *v27; // [rsp+98h] [rbp+48h]
  __int64 *v28; // [rsp+A0h] [rbp+50h]
  winrt::impl *v29; // [rsp+A8h] [rbp+58h] BYREF

  v28 = a3;
  v27 = a2;
  v26 = a1;
  if ( winrt::impl::consume_Windows_ApplicationModel_IPackageUninstallingEventArgs<winrt::Windows::ApplicationModel::IPackageUninstallingEventArgs>::IsComplete(a3) )
  {
    v5 = winrt::impl::consume_Windows_ApplicationModel_IPackageUninstallingEventArgs<winrt::Windows::ApplicationModel::IPackageUninstallingEventArgs>::Package(
           a3,
           &v21);
    v6 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
           v5,
           &v26);
    winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
      v6,
      &v29);
    if ( v26 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
    }
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    if ( winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler::IsRemoteDesktopProviderApp(
           v7,
           (const struct winrt::hstring *)&v29) )
    {
      v8 = winrt::operator+(&v23, (__int64)&c_remoteSystemAvailabilityRegPath, (__int64 *)&v29);
      v9 = winrt::hstring::c_str((winrt::hstring *)v8);
      v10 = RegDeleteTreeW(HKEY_CURRENT_USER, v9);
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v10 = (unsigned __int16)v10 | 0x80070000;
        v11 = v10 < 0;
      }
      if ( v11 )
      {
        winrt::throw_hresult(v10);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
      v22 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                          + 64LL))(
              winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
              &v22);
      if ( v12 < 0 )
      {
        winrt::throw_hresult(v12);
      }
      v13 = v22;
      v21 = v22;
      v14 = 0;
      v15 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::Size(&v21);
      while ( v14 != v15 )
      {
        winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
          &v21,
          &v20,
          v14);
        v16 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
                &v20,
                &v24);
        v17 = winrt::operator==((__int64)v16, (__int64 *)&v29);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        if ( v17 )
        {
          LOBYTE(v26) = 0;
          v18 = (winrt::impl **)winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
                                  &v20,
                                  &v25);
          v19 = (const struct winrt::Windows::Internal::Shell::RegistrationData *)winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring,winrt::hstring &,unsigned short const (&)[1]>(
                                                                                    &v23,
                                                                                    v18,
                                                                                    &v29);
          winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(
            v19,
            (const bool *)&v26);
          if ( v23 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
        }
        if ( v20 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
        }
        ++v14;
      }
      if ( v13 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
  }
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
  if ( *a3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a3);
  }
}
