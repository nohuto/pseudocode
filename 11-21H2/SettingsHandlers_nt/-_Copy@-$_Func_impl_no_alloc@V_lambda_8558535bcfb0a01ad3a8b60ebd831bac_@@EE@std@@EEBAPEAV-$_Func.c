/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@EE@std@@EEBAPEAV?$_Func_base@EE@2@PEAX@Z @ 0x1800F0CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_8558535bcfb0a01ad3a8b60ebd831bac_,unsigned char,unsigned char>::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = operator new(0x48uLL);
  *v2 = &std::_Func_impl_no_alloc<_lambda_8558535bcfb0a01ad3a8b60ebd831bac_,unsigned char,unsigned char>::`vftable';
  v2[8] = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 64);
  if ( v3 )
    v2[8] = (**v3)(v3, (__int64)(v2 + 1));
  return v2;
}
