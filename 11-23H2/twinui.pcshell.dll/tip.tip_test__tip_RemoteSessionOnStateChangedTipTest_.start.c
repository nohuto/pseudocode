/*
 * XREFs of ?start@?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEAA?AU_GUID@@XZ
 * Callers:
 *     _lambda_501a545e3e62ea2d6f88499b5047d98e_::operator()
 * Callees:
 *     ?ensure_data@?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@@details@tip@@@std@@XZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 */

_OWORD *__fastcall tip::tip_test<_tip_RemoteSessionOnStateChangedTipTest>::start(__int64 *a1, _OWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v4 = *a1;
  if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
  {
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)a1);
  }
  v5 = tip::tip_test<_tip_RemoteSessionOnStateChangedTipTest>::ensure_data(a1);
  tip::details::test_common_data<1>::start(*v5 + 8LL, a2);
  return a2;
}
