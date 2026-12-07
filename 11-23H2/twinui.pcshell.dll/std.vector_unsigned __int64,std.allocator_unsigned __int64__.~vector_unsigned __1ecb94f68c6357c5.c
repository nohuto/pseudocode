/*
 * XREFs of ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     _CSnapAssistControllerBase::EndGuidedSnapAssist_::_1_::dtor$0
 *     _CSnapAssistControllerBase::SnapAssistCompleted_::_1_::dtor$0
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionData::GetSelectionScore_::_1_::dtor$0
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionData::SelectionData_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal_::_1_::dtor$1
 *     _XamlSnapAssistViewHost::v_DismissView_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<unsigned __int64>::~vector<unsigned __int64>(__int64 a1)
{
  std::vector<unsigned __int64>::_Tidy(a1);
}
