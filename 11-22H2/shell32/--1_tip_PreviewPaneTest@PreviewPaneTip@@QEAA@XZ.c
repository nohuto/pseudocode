/*
 * XREFs of ??1_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ @ 0x18012298C
 * Callers:
 *     ??1?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@QEAA@XZ @ 0x180122960 (--1-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::~_tip_PreviewPaneTest(PreviewPaneTip::_tip_PreviewPaneTest *this)
{
  std::wstring::_Tidy_deallocate((_QWORD *)this + 7);
  std::wstring::_Tidy_deallocate((_QWORD *)this + 3);
}
