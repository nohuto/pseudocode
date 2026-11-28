/*
 * XREFs of wistd::__function::__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl(unsigned_long_const_&)_::__move @ 0x180153780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl_unsigned_long_const____::__move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  *a2 = &off_180296BD8;
  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  a2[1] = v2;
  result = *(_QWORD *)(a1 + 16);
  a2[2] = result;
  return result;
}
