/*
 * XREFs of std::_Func_impl_no_alloc__lambda_bd858123ffe888fa8f9d9cf26a3ee931__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180168670
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_bd858123ffe888fa8f9d9cf26a3ee931__long_Microsoft::Diagnostics::Tenant___::_Do_call(
        __int64 a1,
        _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx

  v3 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
    (*(void (__fastcall **)(_QWORD *))(*a2[14] + 56LL))(a2[14]);
  _Mtx_unlock(v3);
  return 0LL;
}
