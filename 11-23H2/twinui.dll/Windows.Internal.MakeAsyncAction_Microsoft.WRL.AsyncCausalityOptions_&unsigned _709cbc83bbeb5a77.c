/*
 * XREFs of ??$MakeAsyncAction@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@VComTaskPoolHandler@Internal@Windows@@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAUIAsyncAction@Foundation@1@W4TrustLevel@@$$QEAV_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Z
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z
 * Callees:
 *     ??$?0V_lambda_18de8cc4bee1270ed06cf4436492d081_@@@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Z
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall Windows::Internal::MakeAsyncAction<Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>,Windows::Internal::ComTaskPoolHandler,_lambda_18de8cc4bee1270ed06cf4436492d081_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v7 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v7 )
  {
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>(
                                                    (__int64)v7,
                                                    a4);
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           v8,
           v9,
           v10);
}
