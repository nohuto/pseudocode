/*
 * XREFs of _lambda_96fcfb23d2949330f9f81abba36111b7_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96fcfb23d2949330f9f81abba36111b7___::Run
 * Callees:
 *     _lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()
 */

__int64 __fastcall lambda_96fcfb23d2949330f9f81abba36111b7_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  void *v2; // rax
  __int64 result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    result = lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = std::current_exception(v4);
    __ExceptionPtrAssign(*a1, (__int64)v2);
    return __ExceptionPtrDestroy((__int64)v4);
  }
  return result;
}
