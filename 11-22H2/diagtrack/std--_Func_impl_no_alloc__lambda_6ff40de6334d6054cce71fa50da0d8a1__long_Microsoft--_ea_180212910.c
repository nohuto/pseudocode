/*
 * XREFs of std::_Func_impl_no_alloc__lambda_6ff40de6334d6054cce71fa50da0d8a1__long_Microsoft::Diagnostics::IoRequest_&_::_Move @ 0x180212910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_6ff40de6334d6054cce71fa50da0d8a1__long_Microsoft::Diagnostics::IoRequest___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180378790;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
