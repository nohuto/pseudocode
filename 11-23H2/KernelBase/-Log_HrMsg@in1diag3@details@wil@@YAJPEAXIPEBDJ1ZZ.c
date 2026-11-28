/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC
 * Callers:
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180013A08 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800158F8 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch_0 @ 0x1800B7064 (AddDependencyToProcessPackageGraph_IsBetterMatch_0.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C (GetBestMatchPackageFullNameAndStatus_0.c)
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 *     ??$InternalCallback@Uon_last_process_promotion_payload@fc@@@?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@QEAAXPEBUon_last_process_promotion_payload@fc@@K@Z @ 0x1800E0A3C (--$InternalCallback@Uon_last_process_promotion_payload@fc@@@-$wnf_subscription_state@Uon_last_pr.c)
 *     ??$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUon_last_process_promotion_payload@fc@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800E2DCC (--$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NP.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180149A58 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details *v9; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>((__int64)this, a2, a3, (__int64)a4, v8, retaddr, v9, a5, (char *)&a6);
  return v6;
}
