/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1419d9ba6171a9c3659b533f93503505_@@X$$V@std@@EEAAXXZ @ 0x1803064A0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall std::_Func_impl_no_alloc<_lambda_1419d9ba6171a9c3659b533f93503505_,void,>::_Do_call(__int64 a1)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  v2 = (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 312LL);
  std::_Mutex_base::lock(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 392);
  if ( v4 )
    v4(*(_QWORD *)(v3 + 400), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20), *(unsigned int *)(a1 + 24));
  return _Mtx_unlock(v2);
}
