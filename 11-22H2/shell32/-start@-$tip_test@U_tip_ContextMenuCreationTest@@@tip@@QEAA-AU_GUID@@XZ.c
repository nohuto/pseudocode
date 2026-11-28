/*
 * XREFs of ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x18038623C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x180373C80 (-PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x18001FC6C (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x1801B3928 (-ensure_data@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

_OWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::start(__int64 *a1, _OWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v4 = *a1;
  if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  v5 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data(a1);
  tip::details::test_common_data<1>::start(*v5 + 8LL, a2);
  return a2;
}
