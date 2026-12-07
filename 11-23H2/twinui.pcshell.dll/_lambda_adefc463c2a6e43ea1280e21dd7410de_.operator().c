/*
 * XREFs of ??R_lambda_adefc463c2a6e43ea1280e21dd7410de_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_adefc463c2a6e43ea1280e21dd7410de_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@QEBAXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56659543@@@details@wil@@QEAA_NXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetCurrentStatus@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InstallState@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallStatus@UIAppInstallStatus@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_adefc463c2a6e43ea1280e21dd7410de_::operator()(__int64 a1, __int64 *a2, __int64 a3)
{
  int v5; // esi
  volatile signed __int32 *v6; // rbx
  wil::details *v7; // r14
  __int64 v8; // rdi
  signed int v9; // eax
  signed int v10; // eax
  void *v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  wil::details **v18; // rax
  volatile signed __int32 *v19; // [rsp+60h] [rbp+40h] BYREF
  __int64 v20; // [rsp+70h] [rbp+50h] BYREF
  __int64 v21; // [rsp+78h] [rbp+58h] BYREF

  v20 = a3;
  winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::GetCurrentStatus(
    a2,
    &v21);
  v5 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallStatus<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus>::InstallState(&v21);
  tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
    (volatile signed __int32 **)a1,
    (__int64 *)&v19);
  v6 = v19;
  *((_DWORD *)v19 + 72) = v5;
  v7 = 0LL;
  v20 = 0LL;
  v8 = v21;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 64LL))(v21, &v20);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  *((_QWORD *)v6 + 34) = v20;
  LODWORD(v20) = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, &v20);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10);
  }
  *((_DWORD *)v6 + 70) = v20;
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::close(&v19);
  if ( *(_QWORD *)(a1 + 80) )
  {
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::operator()(
      a1 + 24,
      (__int64)a2);
  }
  v14 = v5 - 7;
  if ( v14 && (v15 = v14 - 1) != 0 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( (unsigned int)(v17 - 1) > 1 )
        {
          goto LABEL_15;
        }
      }
    }
  }
  else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56659543>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_56659543>::GetImpl'::`2'::impl,
               (__int64)v11,
               v12,
               v13) )
  {
    goto LABEL_15;
  }
  v18 = *(wil::details ***)(a1 + 8);
  if ( v18 )
  {
    v7 = *v18;
  }
  wil::details::SetEvent(v7, v11);
LABEL_15:
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>(&v19);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v21);
}
