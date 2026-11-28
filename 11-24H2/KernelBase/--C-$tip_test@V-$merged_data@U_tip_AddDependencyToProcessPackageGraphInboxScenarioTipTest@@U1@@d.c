/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x1801473B8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x180147690 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1801481A4 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149488 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 * Callees:
 *     ??0?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180147008 (--0-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18014A6F8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipT.c)
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rax

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::ensure_data(a1);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(
    a2,
    v3);
  return a2;
}
