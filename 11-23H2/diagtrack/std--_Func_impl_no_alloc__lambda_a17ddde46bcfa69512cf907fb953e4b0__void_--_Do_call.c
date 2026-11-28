/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x18025CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x18025C158 (-IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA-AU-$pair@JVResult@Filters@.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call(__int64 a1)
{
  SC_HANDLE v2; // rax
  SC_HANDLE__ *v3; // r8
  SC_HANDLE__ v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(*(_QWORD *)(a1 + 8), &v5);
  v3 = *(SC_HANDLE__ **)(a1 + 8);
  v3[23] = *(_DWORD *)v2;
  v3[24] = v2[1];
  return _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(*(_QWORD *)(a1 + 8) + 104LL));
}
