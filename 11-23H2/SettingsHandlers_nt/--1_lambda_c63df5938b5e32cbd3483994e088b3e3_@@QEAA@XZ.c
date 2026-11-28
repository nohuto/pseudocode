/*
 * XREFs of ??1_lambda_c63df5938b5e32cbd3483994e088b3e3_@@QEAA@XZ @ 0x18013F06C
 * Callers:
 *     ??$?0V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@QEAA@V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@Z @ 0x1801360F0 (--$-0V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@-$TypedEventHandler@UAppInstallItem@InstallCon.c)
 *     ??1?$implements_delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@impl@winrt@@QEAA@XZ @ 0x18013F558 (--1-$implements_delegate@U-$TypedEventHandler@UAppInstallItem@InstallControl@Previe_ea_18013F558.c)
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable___lambda_c63df5938b5e32cbd3483994e088b3e3____::_1_::dtor$0 @ 0x18026BE3D (_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--ApplicationModel--St_ea_18026BE3D.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180035088 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 */

void __fastcall _lambda_c63df5938b5e32cbd3483994e088b3e3_::~_lambda_c63df5938b5e32cbd3483994e088b3e3_(
        _lambda_c63df5938b5e32cbd3483994e088b3e3_ *this,
        __int64 a2)
{
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 32,
    a2);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)this + 16);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>,wil::err_returncode_policy>((char *)this + 8);
}
