/*
 * XREFs of ??R_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetCurrentStatus@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_9f5c7493512f30cd4ebf6dfda1287bbc_::operator()(__int64 a1, __int64 **a2, __int64 a3)
{
  int v5; // esi
  volatile signed __int32 *v6; // rdi
  wil::details *v7; // r14
  __int64 v8; // rbx
  signed int v9; // eax
  signed int v10; // eax
  void *v11; // rdx
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  wil::details **v16; // rax
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-18h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+90h] [rbp+50h] BYREF
  volatile signed __int32 *v22; // [rsp+98h] [rbp+58h] BYREF

  v21 = a3;
  winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::GetCurrentStatus(
    a2,
    &v17);
  v5 = _lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v17);
  tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
    (volatile signed __int32 **)a1,
    (__int64 *)&v22);
  v6 = v22;
  *((_DWORD *)v22 + 74) = v5;
  v7 = 0LL;
  v20 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v8 = v17;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 64LL))(v17, &v20);
  winrt::check_hresult((signed int *)&v21, v9, &v18);
  *((_QWORD *)v6 + 35) = v20;
  LODWORD(v21) = 0;
  v18 = 0;
  v19 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, &v21);
  winrt::check_hresult((signed int *)&v20, v10, &v18);
  *((_DWORD *)v6 + 72) = v21;
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::close(&v22);
  if ( *(_QWORD *)(a1 + 80) )
  {
    std::_Func_class<void,>::operator()(a1 + 24, a2);
  }
  v12 = v5 - 7;
  if ( !v12 || (v13 = v12 - 1) == 0 || (v14 = v13 - 1) == 0 || (v15 = v14 - 1) == 0 || (unsigned int)(v15 - 1) <= 1 )
  {
    v16 = *(wil::details ***)(a1 + 8);
    if ( v16 )
    {
      v7 = *v16;
    }
    wil::details::SetEvent(v7, v11);
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>(&v22);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v17);
}
