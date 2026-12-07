/*
 * XREFs of _lambda_bcfbc8e9dbb18e4ddb6540cdb574c293_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcfbc8e9dbb18e4ddb6540cdb574c293___::Run
 * Callees:
 *     ??R_lambda_de2d726059b44d27a392c508ba387a14_@@QEBA@XZ
 */

_DWORD *__fastcall lambda_bcfbc8e9dbb18e4ddb6540cdb574c293_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  void *v2; // rax
  _DWORD *result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    result = _lambda_de2d726059b44d27a392c508ba387a14_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = std::current_exception(v4);
    __ExceptionPtrAssign(*a1, (__int64)v2);
    return (_DWORD *)__ExceptionPtrDestroy((__int64)v4);
  }
  return result;
}
