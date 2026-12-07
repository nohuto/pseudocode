/*
 * XREFs of _lambda_c9b45bb761211b190adbb06a9db82044_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9b45bb761211b190adbb06a9db82044___::Run
 * Callees:
 *     ??R_lambda_50bb0220b5fa1030b541f5726b219874_@@QEBA@XZ
 */

_DWORD *__fastcall lambda_c9b45bb761211b190adbb06a9db82044_::operator()(__int64 *a1)
{
  _QWORD *v1; // rcx
  void *v2; // rax
  _DWORD *result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 1;
  try
  {
    result = _lambda_50bb0220b5fa1030b541f5726b219874_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = std::current_exception(v4);
    __ExceptionPtrAssign(*a1, (__int64)v2);
    return (_DWORD *)__ExceptionPtrDestroy((__int64)v4);
  }
  return result;
}
