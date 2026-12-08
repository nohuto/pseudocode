/*
 * XREFs of ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z
 *     ?OnShow@CReadingPaneCallback@@UEAAJJ@Z
 *     _CReadingPaneCallback::OnError_::_1_::dtor$2
 *     _CReadingPaneUpdateWorkItem::Dispatch_::_1_::dtor$3
 *     _CReadingPaneUpdateWorkItem::Dispatch_::_1_::dtor$5
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 */

void __fastcall tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(
        _EVENT_DATA_DESCRIPTOR *a1)
{
  ULONGLONG Ptr; // rcx
  std::_Ref_count_base *v3; // rcx

  Ptr = a1->Ptr;
  if ( Ptr )
  {
    tip::details::test_common_data<1>::end_update(Ptr + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((tagRECT *)a1);
  }
  v3 = *(std::_Ref_count_base **)&a1->Size;
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
