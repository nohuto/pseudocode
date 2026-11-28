/*
 * XREFs of wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl(int_const_&)_::__move @ 0x180085DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_aed6bb7d208abe638d91458d533eaa29__void___cdecl_int_const____::__move(
        __int64 a1,
        _QWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall ***v3)(); // rcx
  __int64 (__fastcall ***v4)(); // rdx

  result = off_18044F5E8;
  v3 = (__int64 (__fastcall ***)())(a1 + 8);
  *a2 = off_18044F5E8;
  v4 = (__int64 (__fastcall ***)())(a2 + 1);
  *v4 = 0LL;
  if ( v4 != v3 )
  {
    result = *v3;
    *v4 = *v3;
    *v3 = 0LL;
  }
  return result;
}
