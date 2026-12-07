/*
 * XREFs of _lambda_9532c6789f8817c10f052c0604d56f68_::operator()
 * Callers:
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     _lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_
 * Callees:
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall lambda_9532c6789f8817c10f052c0604d56f68_::operator()(__int64 a1)
{
  volatile signed __int32 *v1[40]; // [rsp+20h] [rbp-158h] BYREF

  CAppViewManagerTelemetry::SwitchAsyncWorker::TransferToCurrentThread(a1, (struct wil::details::IFailureCallback *)v1);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v1, 0);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v1);
}
