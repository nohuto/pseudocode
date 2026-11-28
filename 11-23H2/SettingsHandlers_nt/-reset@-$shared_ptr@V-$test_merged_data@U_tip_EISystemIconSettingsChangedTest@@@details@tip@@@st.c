/*
 * XREFs of ?reset@?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@QEAAXXZ @ 0x1800B60C8
 * Callers:
 *     ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ @ 0x1800B1088 (--1-$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::reset(
        _QWORD *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = (std::_Ref_count_base *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
