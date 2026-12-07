/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_800e508e6e8d5695e8e6024fa20f4fcf_@@V?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_800e508e6e8d5695e8e6024fa20f4fcf_@@QEBAJAEAV?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_800e508e6e8d5695e8e6024fa20f4fcf_,Windows::Internal::CBasicResult<enum ContentManagement::SVUpgradeEligibilityState,0>,>::Run(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  if ( (int)a3 >= 0 )
  {
    a3 = *(unsigned int *)(a1 + 16);
  }
  if ( a2 == 1 && (int)a3 >= 0 )
  {
    LODWORD(a3) = _lambda_800e508e6e8d5695e8e6024fa20f4fcf_::operator()(a1, a4, a3, a4);
  }
  return (unsigned int)a3;
}
