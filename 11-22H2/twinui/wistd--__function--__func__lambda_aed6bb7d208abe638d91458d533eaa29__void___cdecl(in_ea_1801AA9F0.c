/*
 * XREFs of wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl(int_const_&)_::__clone @ 0x1801AA9F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl_int_const____::__clone(
        __int64 a1,
        _QWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v3; // rcx

  result = off_1804505E8;
  *a2 = off_1804505E8;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
    return (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return result;
}
