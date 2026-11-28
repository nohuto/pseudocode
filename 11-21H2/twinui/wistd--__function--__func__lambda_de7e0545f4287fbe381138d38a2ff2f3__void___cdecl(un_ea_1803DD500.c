/*
 * XREFs of wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(unsigned_long_const_&)_::__clone @ 0x1803DD500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl_unsigned_long_const____::__clone(
        __int64 a1,
        _QWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v3; // rcx

  result = off_180449C58;
  *a2 = off_180449C58;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
    return (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return result;
}
