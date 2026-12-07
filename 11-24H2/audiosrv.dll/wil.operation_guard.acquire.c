/*
 * XREFs of ?acquire@operation_guard@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 * Callers:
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

_QWORD *__fastcall wil::operation_guard::acquire(__int64 a1, _QWORD *a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  if ( *(_BYTE *)(a1 + 8) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
    {
      *(_DWORD *)a1 = 1;
      WakeByAddressAll((PVOID)a1);
    }
    *a2 = 0LL;
  }
  else
  {
    *a2 = a1;
  }
  return a2;
}
