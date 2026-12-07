/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_b33fa8cdc9c8ad36e85fa245cfd6fcc5_@@X$$V@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?acquire@operation_guard@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc<_lambda_b33fa8cdc9c8ad36e85fa245cfd6fcc5_,void,>::_Do_call(__int64 a1)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::operation_guard::acquire(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 152LL), &v3);
  if ( v3 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v2 + 128) )
    {
      if ( *(_BYTE *)(v2 + 168) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 128LL) + 24LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL),
          0LL,
          *(_QWORD *)(a1 + 8) + 84LL);
      }
    }
  }
  __1__unique_storage_U__resource_policy_PEAVoperation_guard_wil__P6AXPEAV12___E_1_release_operation_guard_reference_details_2_YAX0_ZU__integral_constant__K_00_wistd__PEAV12_PEAV12__0A___T_details_wil___details_wil__QEAA_XZ(&v3);
}
