/*
 * XREFs of ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z
 *     ?OnShow@CReadingPaneCallback@@UEAAJJ@Z
 * Callees:
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?ensure_data@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@XZ
 */

__int64 *__fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(
        _QWORD *a1,
        _EVENT_DATA_DESCRIPTOR *a2)
{
  ULONGLONG *v3; // rax
  ULONGLONG v4; // rcx
  ULONGLONG v5; // rcx

  v3 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::ensure_data(a1);
  a2->Ptr = 0LL;
  *(_QWORD *)&a2->Size = 0LL;
  v4 = v3[1];
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  }
  v5 = *v3;
  a2->Ptr = *v3;
  *(_QWORD *)&a2->Size = v3[1];
  tip::details::test_common_data<1>::begin_update(v5 + 8);
  return (__int64 *)a2;
}
