/*
 * XREFs of Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&_anonymous_namespace_::InvokeOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_e3285d3c3735b0ca6ea57cce9f424392___
 * Callers:
 *     ?InvokeAsync@TargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@UEAAJPEAPEAUIAsyncAction@Foundation@5@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     Windows::Internal::COperationLambdaVar_0__lambda_e3285d3c3735b0ca6ea57cce9f424392__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_e3285d3c3735b0ca6ea57cce9f424392__Windows::Internal::CNoResult___lambda_e3285d3c3735b0ca6ea57cce9f424392___
 *     Windows::Internal::MakeAsyncHelper_Windows::Foundation::IAsyncAction_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Internal::INilDelegate_Windows::Internal::CNoResult_Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncCausalityOptions_&_anonymous_namespace_::InvokeOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___
 */

__int64 __fastcall Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions___anonymous_namespace_::InvokeOperationName__GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_e3285d3c3735b0ca6ea57cce9f424392___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v7 )
  {
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambdaVar_0__lambda_e3285d3c3735b0ca6ea57cce9f424392__Windows::Internal::CNoResult_::COperationLambdaVar_0__lambda_e3285d3c3735b0ca6ea57cce9f424392__Windows::Internal::CNoResult___lambda_e3285d3c3735b0ca6ea57cce9f424392___(
                                                    (__int64)v7,
                                                    a4);
  }
  return Windows::Internal::MakeAsyncHelper_Windows::Foundation::IAsyncAction_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Internal::INilDelegate_Windows::Internal::CNoResult_Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncCausalityOptions___anonymous_namespace_::InvokeOperationName__GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___(
           a2,
           a1,
           v8,
           v9,
           v10);
}
