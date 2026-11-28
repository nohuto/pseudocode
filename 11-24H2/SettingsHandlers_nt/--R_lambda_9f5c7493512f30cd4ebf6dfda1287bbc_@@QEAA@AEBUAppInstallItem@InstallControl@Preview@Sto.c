/*
 * XREFs of ??R_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z @ 0x180198E1C
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1801A7680 (-Invoke@-$delegate@U-$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@Application.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005C3F4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800A5948 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z @ 0x180153FC0 (-_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStat.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801976A0 (--1-$test_data_control@V-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@ti.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@1@XZ @ 0x180198874 (--C-$tip_test@V-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ?GetCurrentStatus@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801A09AC (-GetCurrentStatus@-$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallIte.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801B4298 (-close@-$test_data_control@V-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_9f5c7493512f30cd4ebf6dfda1287bbc_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  _DWORD *v5; // rdi
  wil::details *v6; // r14
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  void *v10; // rdx
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  wil::details **v15; // rax
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+90h] [rbp+50h] BYREF
  _DWORD *v21; // [rsp+98h] [rbp+58h] BYREF

  v20 = a3;
  winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::GetCurrentStatus(
    a2,
    &v16);
  v4 = _lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v16);
  tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
    a1,
    (__int64 *)&v21);
  v5 = v21;
  v21[74] = v4;
  v6 = 0LL;
  v19 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v7 = v16;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 64LL))(v16, &v19);
  winrt::check_hresult((int *)&v20, v8, (__int64)&v17);
  *((_QWORD *)v5 + 35) = v19;
  LODWORD(v20) = 0;
  v17 = 0;
  v18 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &v20);
  winrt::check_hresult((int *)&v19, v9, (__int64)&v17);
  v5[72] = v20;
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::close(&v21);
  if ( *(_QWORD *)(a1 + 80) )
    std::_Func_class<void,>::operator()(a1 + 24);
  v11 = v4 - 7;
  if ( !v11 || (v12 = v11 - 1) == 0 || (v13 = v12 - 1) == 0 || (v14 = v13 - 1) == 0 || (unsigned int)(v14 - 1) <= 1 )
  {
    v15 = *(wil::details ***)(a1 + 8);
    if ( v15 )
      v6 = *v15;
    wil::details::SetEvent(v6, v10);
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>((void **)&v21);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v16);
}
