/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1operation_guard@wil@@QEAA@XZ
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_3e1ff0a98963701902c505d3347bb599_@@X$$V@std@@EEAAXXZ
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_84fc7f0dba947c243894f895d421e13d_@@X$$V@std@@EEAAXXZ
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_b33fa8cdc9c8ad36e85fa245cfd6fcc5_@@X$$V@std@@EEAAXXZ
 *     _lambda_4b83e9437b96155985333cc285680e47_::operator()
 *     _lambda_a690aab3807d9920b51b561e01094d9a_::operator()
 *     _lambda_aefffa457e6cbf72f80c2103c2bda860_::operator()
 *     wistd::__function::__func__lambda_27712ad343f84f6853f98558e27f6df9__void___cdecl(void)_::operator()
 * Callees:
 *     <none>
 */

void __fastcall __1__unique_storage_U__resource_policy_PEAVoperation_guard_wil__P6AXPEAV12___E_1_release_operation_guard_reference_details_2_YAX0_ZU__integral_constant__K_00_wistd__PEAV12_PEAV12__0A___T_details_wil___details_wil__QEAA_XZ(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 1, 0xFFFFFFFF) == 1 )
    {
      *v1 = 1;
      WakeByAddressAll((PVOID)v1);
    }
  }
}
