/*
 * XREFs of ??1?$test_data_control@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ
 * Callers:
 *     _CDefView::FilterByCondition_::_1_::dtor$3
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 */

void __fastcall tip::test_data_control<_tip_ApplyFilterTip>::~test_data_control<_tip_ApplyFilterTip>(_QWORD *a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip::details::test_common_data<1>::end_update(v2 + 8);
    *a1 = 0LL;
    v3 = (std::_Ref_count_base **)(a1 + 1);
    v4 = *v3;
    *v3 = 0LL;
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  else
  {
    v3 = (std::_Ref_count_base **)(a1 + 1);
  }
  if ( *v3 )
  {
    std::_Ref_count_base::_Decref(*v3);
  }
}
