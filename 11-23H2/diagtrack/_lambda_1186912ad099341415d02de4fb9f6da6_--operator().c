/*
 * XREFs of _lambda_1186912ad099341415d02de4fb9f6da6_::operator() @ 0x1801818F4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1186912ad099341415d02de4fb9f6da6__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180182990 (std--_Func_impl_no_alloc__lambda_1186912ad099341415d02de4fb9f6da6__long_Microsoft--_ea_180182990.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1186912ad099341415d02de4fb9f6da6_::operator()(__int64 a1, _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  v6 = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v5) = *(_BYTE *)a1;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a2[14] + 88LL))(a2[14], v5) )
    {
      **(_BYTE **)(a1 + 8) = 0;
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31F,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
        (const char *)0x80004005LL);
    }
  }
  _Mtx_unlock(v4);
  return v6;
}
