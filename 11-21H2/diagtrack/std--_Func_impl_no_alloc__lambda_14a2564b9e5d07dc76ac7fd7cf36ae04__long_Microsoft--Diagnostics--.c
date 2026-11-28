/*
 * XREFs of std::_Func_impl_no_alloc__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801580B0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__long_Microsoft::Diagnostics::Tenant___::_Do_call(
        __int64 a1,
        _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // rdx

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 8);
    (*(void (__fastcall **)(_QWORD *, __int64))(*a2[14] + 64LL))(a2[14], v5);
  }
  _Mtx_unlock(v4);
  return 0LL;
}
