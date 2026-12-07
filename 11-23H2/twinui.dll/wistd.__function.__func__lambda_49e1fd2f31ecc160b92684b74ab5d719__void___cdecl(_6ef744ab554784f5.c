/*
 * XREFs of wistd::__function::__func__lambda_49e1fd2f31ecc160b92684b74ab5d719__void___cdecl(unsigned_long_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wistd::__function::__func__lambda_49e1fd2f31ecc160b92684b74ab5d719__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 160LL) = *a2 != 0;
  result = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(result + 240);
  if ( v3 )
  {
    LOBYTE(a2) = *(_BYTE *)a2;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v3 + 120LL))(v3, a2);
  }
  return result;
}
