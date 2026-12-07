/*
 * XREFs of ??$start_and_watch_errors@V?$tip_test@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@tip@@@tip@@YA?A_PXZ
 * Callers:
 *     _lambda_c27fb3894833df319de68fad3b02a886_$_ResumeCoro$1::operator()
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@2@XZ
 */

__int64 __fastcall tip::start_and_watch_errors<tip::tip_test<_tip_SetPhysicalDeviceAccessRegKeyTipTest>>(__int64 a1)
{
  std::_Ref_count_base *v3[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v3 = 0LL;
  tip::tip_test<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::start_and_watch_errors((__int64 *)v3, a1);
  if ( v3[1] )
  {
    std::_Ref_count_base::_Decref(v3[1]);
  }
  return a1;
}
