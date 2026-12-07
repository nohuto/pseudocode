/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a8a3ec141be49a0429a3d190c13e56dc__long_IAudioProcessingObject____GUID_unsigned_int_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a8a3ec141be49a0429a3d190c13e56dc_::operator()
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_a8a3ec141be49a0429a3d190c13e56dc__long_IAudioProcessingObject____GUID_unsigned_int_::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        int *a4)
{
  __int128 v4; // xmm0
  int v5; // r9d
  __int64 v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = *a4;
  v6 = *a2;
  *((_QWORD *)&v8 + 1) = *((_QWORD *)a3 + 1);
  return lambda_a8a3ec141be49a0429a3d190c13e56dc_::operator()((_QWORD *)(a1 + 8), v6, (__int64)&v8, v5, v4);
}
