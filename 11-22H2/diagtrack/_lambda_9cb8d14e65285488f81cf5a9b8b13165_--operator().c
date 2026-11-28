/*
 * XREFs of _lambda_9cb8d14e65285488f81cf5a9b8b13165_::operator() @ 0x180182FF4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9cb8d14e65285488f81cf5a9b8b13165__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180183D70 (std--_Func_impl_no_alloc__lambda_9cb8d14e65285488f81cf5a9b8b13165__long_Microsoft--_ea_180183D70.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9cb8d14e65285488f81cf5a9b8b13165_::operator()(unsigned __int16 *a1, _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v8; // [rsp+48h] [rbp+10h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  v5 = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v8) = 1;
    HIBYTE(v8) = *((_BYTE *)a1 + 2);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a2[14] + 80LL))(a2[14], *a1, v8) )
    {
      **((_BYTE **)a1 + 1) = 1;
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x346,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
        (const char *)0x80004005LL);
    }
  }
  _Mtx_unlock(v4);
  return v5;
}
