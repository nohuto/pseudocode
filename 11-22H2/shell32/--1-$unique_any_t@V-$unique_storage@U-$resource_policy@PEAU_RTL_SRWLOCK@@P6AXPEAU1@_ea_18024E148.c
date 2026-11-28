/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E148
 * Callers:
 *     __lambda_21b30e13afd4e3ae17e78536ee324611_::operator()_::_1_::dtor$0 @ 0x1805DDDDD (__lambda_21b30e13afd4e3ae17e78536ee324611_--operator()_--_1_--dtor$0.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068E654 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1806B3638 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner_::_1_::dtor$0 @ 0x1806B37E2 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--CanShowBanner_--_1_--dtor$0.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1806B388C (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find_::_1_::dtor$0 @ 0x1806B39F9 (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--Find_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide_::_1_::dtor$0 @ 0x1806B4EC3 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--OnBannerHide_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime_::_1_::dtor$0 @ 0x1806B59F1 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--ResetPreviousBannerUpTime_--_1_--dto.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
