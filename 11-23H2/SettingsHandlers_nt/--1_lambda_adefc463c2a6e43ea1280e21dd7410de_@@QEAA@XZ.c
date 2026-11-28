/*
 * XREFs of ??1_lambda_adefc463c2a6e43ea1280e21dd7410de_@@QEAA@XZ @ 0x18013F03C
 * Callers:
 *     ??$?0V_lambda_adefc463c2a6e43ea1280e21dd7410de_@@@?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@QEAA@V_lambda_adefc463c2a6e43ea1280e21dd7410de_@@@Z @ 0x180136080 (--$-0V_lambda_adefc463c2a6e43ea1280e21dd7410de_@@@-$TypedEventHandler@UAppInstallItem@InstallCon.c)
 *     ??1?$implements_delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_adefc463c2a6e43ea1280e21dd7410de_@@@impl@winrt@@QEAA@XZ @ 0x18013F52C (--1-$implements_delegate@U-$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@Appli.c)
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable___lambda_adefc463c2a6e43ea1280e21dd7410de____::_1_::dtor$0 @ 0x18026BE2B (_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--ApplicationModel--Store--Preview-.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180035088 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 */

void __fastcall _lambda_adefc463c2a6e43ea1280e21dd7410de_::~_lambda_adefc463c2a6e43ea1280e21dd7410de_(
        _lambda_adefc463c2a6e43ea1280e21dd7410de_ *this,
        __int64 a2)
{
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 24,
    a2);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)this + 8);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>,wil::err_returncode_policy>(this);
}
