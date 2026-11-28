/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c2cbe2817a0274db3f5a587a4897e68b__long_Microsoft::Diagnostics::IoRequest_&_::_Copy @ 0x1802114F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_c2cbe2817a0274db3f5a587a4897e68b__long_Microsoft::Diagnostics::IoRequest___::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180376730;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
