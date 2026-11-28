/*
 * XREFs of std::_Func_impl_no_alloc__lambda_40c73886d64a4ee2d05bca5079cf1f29__bool_AutoFindFile_const_&_::_Move @ 0x1802223E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_40c73886d64a4ee2d05bca5079cf1f29__bool_AutoFindFile_const___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180339F10;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
