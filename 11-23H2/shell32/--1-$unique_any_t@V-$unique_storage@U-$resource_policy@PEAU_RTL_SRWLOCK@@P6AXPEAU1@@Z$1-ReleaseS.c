/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800946D0
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18004AEA4 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ @ 0x180094490 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ.c)
 *     __anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor$3 @ 0x18014488C (__anonymous_namespace_--GetIsAadAccountAttached_--_1_--dtor$3.c)
 *     __anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged_::_1_::dtor$0 @ 0x180145309 (__anonymous_namespace_--AccountStatusMonitor--OnTokerBrokerStateChanged_--_1_--dtor$0.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x180145CA0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance_::_1_::dtor$0 @ 0x180186592 (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--FreeInstance_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance_::_1_::dtor$0 @ 0x1801865A4 (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--GetInstance_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$0 @ 0x180187ECF (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--LoadSchema_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize_::_1_::dtor$0 @ 0x180187FCB (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--Initialize_--_1_--dtor$0.c)
 *     _wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification_::_1_::dtor$0 @ 0x180188D57 (_wil--details--WilApiImpl_SubscribeFeatureStateChangeNotification_--_1_--dtor$0.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$0 @ 0x18033D00C (_IsPublisherSignatureValidForType_--_1_--dtor$0.c)
 *     _CFSTransfer::SetTransferResult_::_1_::dtor$0 @ 0x18054D67E (_CFSTransfer--SetTransferResult_--_1_--dtor$0.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806B4498 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow_::_1_::dtor$0 @ 0x1806B46A0 (_Microsoft--Windows--FileExplorer--Banners--BannerSettings--OnBannerShow_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications_::_1_::dtor$0 @ 0x1806B5549 (_Microsoft--Windows--FileExplorer--Banners--BannerData--UpdatePendingNotifications_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
