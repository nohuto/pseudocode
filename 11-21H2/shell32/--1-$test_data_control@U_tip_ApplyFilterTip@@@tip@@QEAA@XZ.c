/*
 * XREFs of ??1?$test_data_control@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ @ 0x1802200FC
 * Callers:
 *     _CDefView::FilterByCondition_::_1_::dtor$3 @ 0x180226012 (_CDefView--FilterByCondition_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243EB4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 */

void __fastcall tip::test_data_control<_tip_ApplyFilterTip>::~test_data_control<_tip_ApplyFilterTip>(__int64 *a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip::details::test_common_data<1>::end_update(v2 + 8);
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = 0LL;
    *a1 = 0LL;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  v4 = (std::_Ref_count_base *)a1[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
