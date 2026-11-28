/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x18021D420
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x18021AFF0 (Windows--Internal--COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8___ea_18021AFF0.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
