/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
