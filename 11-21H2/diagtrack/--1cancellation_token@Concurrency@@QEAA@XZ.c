/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x1800FC1C8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$0 @ 0x18031099A (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x1803109E2 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$0 @ 0x180310A95 (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$0.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$3 @ 0x180315331 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_180315331.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$0 @ 0x1803153F9 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x18031540B (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_18031540B.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x180315433 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_180315433.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$4 @ 0x180315449 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_180315449.c)
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$1 @ 0x180315491 (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$0 @ 0x1803154EE (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$3 @ 0x180315500 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x180315542 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x1803156A0 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$14 @ 0x1803156B9 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x18031B722 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$17 @ 0x18031B7FA (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$17.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800FC1E0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
