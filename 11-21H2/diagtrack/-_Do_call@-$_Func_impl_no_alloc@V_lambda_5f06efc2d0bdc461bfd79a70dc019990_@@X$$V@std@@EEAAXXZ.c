/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5f06efc2d0bdc461bfd79a70dc019990_@@X$$V@std@@EEAAXXZ @ 0x1801999D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::_Func_impl_no_alloc<_lambda_5f06efc2d0bdc461bfd79a70dc019990_,void,>::_Do_call(__int64 a1)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD, _QWORD); // rax

  v2 = (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 112LL);
  std::_Mutex_base::lock(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v3 + 192);
  if ( v4 )
    v4(*(_QWORD *)(v3 + 200), *(unsigned int *)(a1 + 16));
  return _Mtx_unlock(v2);
}
