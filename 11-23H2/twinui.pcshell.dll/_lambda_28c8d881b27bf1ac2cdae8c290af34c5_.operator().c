/*
 * XREFs of _lambda_28c8d881b27bf1ac2cdae8c290af34c5_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28c8d881b27bf1ac2cdae8c290af34c5___::Run
 * Callees:
 *     ??R_lambda_832c05d38d5c282b3aadaebeafbaeeca_@@QEBA@XZ
 */

_DWORD *__fastcall lambda_28c8d881b27bf1ac2cdae8c290af34c5_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  void *v2; // rax
  _DWORD *result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    result = _lambda_832c05d38d5c282b3aadaebeafbaeeca_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = std::current_exception(v4);
    __ExceptionPtrAssign(*a1, (__int64)v2);
    return (_DWORD *)__ExceptionPtrDestroy((__int64)v4);
  }
  return result;
}
