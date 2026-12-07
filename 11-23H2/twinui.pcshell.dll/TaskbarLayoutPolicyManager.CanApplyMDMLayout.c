/*
 * XREFs of ?CanApplyMDMLayout@TaskbarLayoutPolicyManager@@AEAAHXZ
 * Callers:
 *     ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 *     ?PopulateEnterpriseLayoutItems@TaskbarLayoutPolicyManager@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MdmSupportForEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     wil::details::RunFeatureDispatch__lambda_203a32cbd1766f67226f85b07542c037__&_
 */

__int64 __fastcall TaskbarLayoutPolicyManager::CanApplyMDMLayout(
        TaskbarLayoutPolicyManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rcx
  char v5; // r9
  struct DiagnosticsInfo v7[3]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v8; // [rsp+38h] [rbp-10h]
  struct DiagnosticsInfo retaddr; // [rsp+48h] [rbp+0h]
  TaskbarLayoutPolicyManager *v10; // [rsp+50h] [rbp+8h] BYREF

  v7[2] = 0LL;
  v7[0] = retaddr;
  v7[1] = (struct DiagnosticsInfo)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp";
  v8 = 292;
  v10 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MdmSupportForEdu>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MdmSupportForEdu>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return wil::details::RunFeatureDispatch__lambda_203a32cbd1766f67226f85b07542c037____(v4, v7, (__int64)&v10, v5);
}
