/*
 * XREFs of _CDefView::OnBeginDrag_::_1_::catch$5 @ 0x180371CD1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180119770 (--1-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801197CC (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDefView::OnBeginDrag_::_1_::catch_5(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  *(_OWORD *)(a2 + 56) = 0LL;
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(
    (_QWORD *)(a2 + 144),
    (__int64 *)(a2 + 56));
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>(a2 + 56);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0xB56,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    v3);
  return 0LL;
}
