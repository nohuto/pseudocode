/*
 * XREFs of __lambda_28c8d881b27bf1ac2cdae8c290af34c5_::operator()_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 */

__int64 __fastcall _lambda_28c8d881b27bf1ac2cdae8c290af34c5_::operator()_::_1_::catch_1(__int64 a1, __int64 a2)
{
  void *v3; // rax

  v3 = std::current_exception((void *)(a2 + 32));
  __ExceptionPtrAssign(**(_QWORD **)(a2 + 64), (__int64)v3);
  __ExceptionPtrDestroy(a2 + 32);
  return 0LL;
}
