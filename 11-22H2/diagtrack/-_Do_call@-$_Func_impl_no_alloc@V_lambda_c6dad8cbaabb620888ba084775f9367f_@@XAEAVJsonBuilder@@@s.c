/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c6dad8cbaabb620888ba084775f9367f_@@XAEAVJsonBuilder@@@std@@EEAAXAEAVJsonBuilder@@@Z @ 0x1801AC7A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc<_lambda_c6dad8cbaabb620888ba084775f9367f_,void,JsonBuilder &>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v6 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, a2, &v5);
  return _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(*(HANDLE **)(a1 + 16));
}
