/*
 * XREFs of _lambda_32e8f84988e4294a1229b4d4483bb0b7_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32e8f84988e4294a1229b4d4483bb0b7___::Run
 * Callees:
 *     ??R_lambda_6f980fbbc6752bcaca442c74782693a9_@@QEBA@XZ
 */

__int64 __fastcall lambda_32e8f84988e4294a1229b4d4483bb0b7_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  void *v2; // rax
  __int64 result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    result = _lambda_6f980fbbc6752bcaca442c74782693a9_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = std::current_exception(v4);
    __ExceptionPtrAssign(*a1, (__int64)v2);
    return __ExceptionPtrDestroy((__int64)v4);
  }
  return result;
}
