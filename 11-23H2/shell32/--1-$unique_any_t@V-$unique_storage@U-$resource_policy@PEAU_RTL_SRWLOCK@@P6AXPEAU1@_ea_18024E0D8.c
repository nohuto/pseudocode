/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E0D8
 * Callers:
 *     __lambda_21b30e13afd4e3ae17e78536ee324611_::operator()_::_1_::dtor$0 @ 0x1805DD4CD (__lambda_21b30e13afd4e3ae17e78536ee324611_--operator()_--_1_--dtor$0.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18068DC14 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1806B2BF8 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner_::_1_::dtor$0 @ 0x1806B2DA2 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--CanShowBanner_--_1_--dtor$0.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1806B2E4C (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find_::_1_::dtor$0 @ 0x1806B2FB9 (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--Find_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide_::_1_::dtor$0 @ 0x1806B4483 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--OnBannerHide_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime_::_1_::dtor$0 @ 0x1806B4FB1 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--ResetPreviousBannerUpTime_--_1_--dto.c)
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
