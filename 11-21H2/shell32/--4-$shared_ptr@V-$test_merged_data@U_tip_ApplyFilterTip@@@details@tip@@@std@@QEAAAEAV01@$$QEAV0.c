/*
 * XREFs of ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802208F4
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?open@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z @ 0x180244F24 (-open@-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  v2 = a2[1];
  v4 = *a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a1 = v4;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v2;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
