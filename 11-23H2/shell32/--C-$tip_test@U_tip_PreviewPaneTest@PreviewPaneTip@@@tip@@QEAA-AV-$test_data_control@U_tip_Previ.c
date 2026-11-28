/*
 * XREFs of ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x180124030
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18001BC5C (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CD2D0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1805164B0 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x180516930 (-OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z.c)
 *     ?OnShow@CReadingPaneCallback@@UEAAJJ@Z @ 0x180516D40 (-OnShow@CReadingPaneCallback@@UEAAJJ@Z.c)
 * Callees:
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E0978 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@XZ @ 0x1801247C8 (-ensure_data@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@AEBAAEAV-$shared_ptr@V-$test.c)
 */

__int64 *__fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v3 = (__int64 *)tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::ensure_data();
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = v3[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = *v3;
  *a2 = *v3;
  a2[1] = v3[1];
  tip::details::test_common_data<1>::begin_update(v5 + 8);
  return a2;
}
