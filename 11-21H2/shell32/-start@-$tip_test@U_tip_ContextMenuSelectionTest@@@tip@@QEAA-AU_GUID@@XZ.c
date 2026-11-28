/*
 * XREFs of ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180245BC8
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800A43C8 (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ @ 0x180243FD4 (-ensure_data@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merge.c)
 */

_OWORD *__fastcall tip::tip_test<_tip_ContextMenuSelectionTest>::start(__int64 *a1, _OWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax

  v2 = *a1;
  if ( *a1 && (*(_QWORD *)(v2 + 128) || (*(_DWORD *)(v2 + 32) & 0x100) != 0) )
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  v5 = tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(a1);
  tip::details::test_common_data<0>::start(*v5 + 8LL, a2);
  return a2;
}
