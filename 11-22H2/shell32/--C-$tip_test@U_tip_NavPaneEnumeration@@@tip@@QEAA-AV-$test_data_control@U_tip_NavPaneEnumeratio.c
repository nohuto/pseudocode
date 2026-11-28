/*
 * XREFs of ??C?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA?AV?$test_data_control@U_tip_NavPaneEnumeration@@@1@XZ @ 0x1800E2E68
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x180021D54 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ @ 0x180021B08 (-ensure_data@-$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C368C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_NavPaneEnumeration>::operator->(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data(a1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(a2, v3);
  tip::details::test_common_data<0>::begin_update(*a2 + 8LL);
  return a2;
}
