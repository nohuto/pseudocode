/*
 * XREFs of ??R_lambda_c63df5938b5e32cbd3483994e088b3e3_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@QEBAXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetCurrentStatus@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@IEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@AEBUhstring@5@@Z
 *     ?InstallState@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallStatus@UIAppInstallStatus@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 *     ?PackageFamilyName@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_c63df5938b5e32cbd3483994e088b3e3_::operator()(
        __int64 a1,
        __int64 *a2,
        volatile signed __int32 *a3)
{
  int v5; // ebx
  wil::details *v6; // rdi
  const struct winrt::hstring *v7; // rax
  LockScreenWidgetPackageHelperBase *v8; // rcx
  char IsPackageInstalled; // al
  volatile signed __int32 *v10; // rbx
  _QWORD *v11; // rax
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // rcx
  void *v13; // rdx
  wil::details **v14; // rax
  volatile signed __int32 *v16[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v18; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v19; // [rsp+78h] [rbp+48h] BYREF

  v18 = a3;
  winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::GetCurrentStatus(
    a2,
    &v17);
  v5 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallStatus<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus>::InstallState(&v17);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 8),
                 (__int64 *)&v18)
            + 288) = v5;
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>(&v18);
  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::operator()(
      a1 + 32,
      (__int64)a2);
  }
  if ( v5 == 6 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
      (volatile signed __int32 **)(a1 + 8),
      (__int64 *)&v18);
    v19 = 0LL;
    v7 = (const struct winrt::hstring *)winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
                                          a2,
                                          v16);
    IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(
                           v8,
                           v7,
                           (const struct winrt::Windows::ApplicationModel::PackageVersion *)&v19);
    v10 = v18;
    *((_BYTE *)v18 + 264) = IsPackageInstalled;
    winrt::handle_type<winrt::impl::hstring_traits>::close(v16);
    v11 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
            a2,
            &v19);
    *(_QWORD *)(v10 + 73) = *LockScreenWidgetPackageHelperBase::GetInstalledPackageVersion(v12, v16, v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
    tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::close(&v18);
    v14 = *(wil::details ***)(a1 + 16);
    if ( v14 )
    {
      v6 = *v14;
    }
    wil::details::SetEvent(v6, v13);
    tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>(&v18);
  }
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v17);
}
