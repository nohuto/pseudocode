/*
 * XREFs of ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180210E48
 * Callers:
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor$3 @ 0x180121CB9 (_StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec09666_ea_180121CB9.c)
 *     _StateRepoHelpers::LookupStringInPropertySet_::_1_::dtor$0 @ 0x180151C52 (_StateRepoHelpers--LookupStringInPropertySet_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$41 @ 0x180151D30 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$41.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$65 @ 0x180151D50 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$65.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$66 @ 0x180151D70 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$66.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$62 @ 0x180151DB0 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$62.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$26 @ 0x180151E90 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$26.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$25 @ 0x180151EB0 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$25.c)
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::SetValue_unsigned_int__::_1_::dtor$1 @ 0x18020F608 (_Windows--Internal--ShellHelpers--PropertySetHelper--SetValue_unsigned_int__--_1_--dtor$1.c)
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::HasKey_::_1_::dtor$0 @ 0x180212E8A (_Windows--Internal--ShellHelpers--PropertySetHelper--HasKey_--_1_--dtor$0.c)
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal_::_1_::dtor$0 @ 0x180215093 (_Windows--Internal--ShellHelpers--PropertySetHelper--SetPropVal_--_1_--dtor$0.c)
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::SetValue__GUID__::_1_::dtor$1 @ 0x18021B1F2 (_Windows--Internal--ShellHelpers--PropertySetHelper--SetValue__GUID__--_1_--dtor$1.c)
 *     _StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch_::_1_::dtor$0 @ 0x180273108 (_StateRepositoryFileTypeAssocReader--QueryStateRepositoryForLaunch_--_1_--dtor$0.c)
 *     _StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker_::_1_::dtor$0 @ 0x18027336C (_StateRepositoryFileTypeAssocReader--QueryStateRepositoryForUseURLWorker_--_1_--dtor$0.c)
 *     _CLauncherOptions::RuntimeClassInitialize_::_1_::dtor$1 @ 0x18030AB53 (_CLauncherOptions--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     __lambda_48f03e61741d85dde7999758d1807eca_::operator()_::_1_::dtor$0 @ 0x1803C92FA (__lambda_48f03e61741d85dde7999758d1807eca_--operator()_--_1_--dtor$0.c)
 *     __lambda_48f03e61741d85dde7999758d1807eca_::operator()_::_1_::dtor$1 @ 0x1803C9306 (__lambda_48f03e61741d85dde7999758d1807eca_--operator()_--_1_--dtor$1.c)
 *     _CObservableItem::GetCustomProperty_::_1_::dtor$0 @ 0x180452D40 (_CObservableItem--GetCustomProperty_--_1_--dtor$0.c)
 *     _CObservableItemCollection::GetCustomProperty_::_1_::dtor$0 @ 0x180452E90 (_CObservableItemCollection--GetCustomProperty_--_1_--dtor$0.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$3 @ 0x180456EDD (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$3.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$2 @ 0x180458E04 (_CObservableItemCollection--_GetItem_--_1_--dtor$2.c)
 *     _CObservableItem::_GetSystemPropertyHelper_::_1_::dtor$4 @ 0x18045951E (_CObservableItem--_GetSystemPropertyHelper_--_1_--dtor$4.c)
 *     _CObservableItem::_GetSystemPropertyHelper_::_1_::dtor$5 @ 0x18045952A (_CObservableItem--_GetSystemPropertyHelper_--_1_--dtor$5.c)
 *     __GetHWNDForSearchView_::_1_::dtor$1 @ 0x1805232C1 (__GetHWNDForSearchView_--_1_--dtor$1.c)
 *     __GetHWNDForSearchView_::_1_::dtor$2 @ 0x1805232CD (__GetHWNDForSearchView_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(a1);
}
