/*
 * XREFs of ??1?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??_E?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ
 */

void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::~_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::cancellation_token_source::~cancellation_token_source(this + 24);
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration((Concurrency::details::_CancellationTokenRegistration *)this);
}
