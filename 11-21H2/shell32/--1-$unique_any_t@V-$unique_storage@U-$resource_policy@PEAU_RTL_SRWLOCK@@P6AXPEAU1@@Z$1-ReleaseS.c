/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006A150
 * Callers:
 *     _IsPublisherSignatureValidForType_::_1_::dtor$0 @ 0x18011B52D (_IsPublisherSignatureValidForType_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance_::_1_::dtor$0 @ 0x18015085B (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--GetInstance_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$0 @ 0x180150B44 (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--LoadSchema_--_1_--dtor$0.c)
 *     _wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification_::_1_::dtor$0 @ 0x1801517E0 (_wil--details--WilApiImpl_SubscribeFeatureStateChangeNotification_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$1 @ 0x180151DF0 (_StateRepoNewMenuCache--RebuildCacheWorker_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications_::_1_::dtor$0 @ 0x180602E97 (_Microsoft--Windows--FileExplorer--Banners--BannerData--UpdatePendingNotifications_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(a1);
}
