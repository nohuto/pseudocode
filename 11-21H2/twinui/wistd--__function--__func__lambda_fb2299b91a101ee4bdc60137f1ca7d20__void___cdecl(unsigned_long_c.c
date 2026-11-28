/*
 * XREFs of wistd::__function::__func__lambda_fb2299b91a101ee4bdc60137f1ca7d20__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1800EE940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_fb2299b91a101ee4bdc60137f1ca7d20__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(result + 408) = *a2 != 0;
  return result;
}
