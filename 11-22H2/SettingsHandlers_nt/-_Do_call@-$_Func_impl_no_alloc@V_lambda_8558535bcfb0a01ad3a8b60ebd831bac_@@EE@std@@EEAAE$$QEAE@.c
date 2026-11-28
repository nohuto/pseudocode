/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_8558535bcfb0a01ad3a8b60ebd831bac_@@EE@std@@EEAAE$$QEAE@Z @ 0x1800E7E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall std::_Func_impl_no_alloc<_lambda_8558535bcfb0a01ad3a8b60ebd831bac_,unsigned char,unsigned char>::_Do_call(
        __int64 a1,
        char *a2)
{
  __int64 v2; // rcx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *a2;
  if ( !v2 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 16LL))(v2, &v4);
  return 0;
}
