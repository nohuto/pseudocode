/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callees:
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_e0a4b2683a752db728fc121bc77c12d5___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_e0a4b2683a752db728fc121bc77c12d5___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v7 )
  {
    v9 = Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_e0a4b2683a752db728fc121bc77c12d5___(
           (__int64)v7,
           a4);
  }
  return Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
           a1,
           a2,
           v8,
           v9);
}
