/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_90613b1ab6ed5df9784cb2986e428a7c__Windows::Internal::CNoResult_::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_90613b1ab6ed5df9784cb2986e428a7c_::operator()
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_90613b1ab6ed5df9784cb2986e428a7c__Windows::Internal::CNoResult_::Run(
        __int64 a1,
        int a2,
        int a3)
{
  if ( a3 >= 0 )
  {
    a3 = *(_DWORD *)(a1 + 16);
  }
  if ( a2 == 1 && a3 >= 0 )
  {
    return (unsigned int)lambda_90613b1ab6ed5df9784cb2986e428a7c_::operator()((_QWORD *)(a1 + 8));
  }
  return (unsigned int)a3;
}
