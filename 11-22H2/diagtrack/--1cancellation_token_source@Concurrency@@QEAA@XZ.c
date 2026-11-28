/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180053AC4
 * Callers:
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053380 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180182A84 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$2 @ 0x18034A217 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_18034A217.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$3 @ 0x180356512 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$3.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180054534 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
