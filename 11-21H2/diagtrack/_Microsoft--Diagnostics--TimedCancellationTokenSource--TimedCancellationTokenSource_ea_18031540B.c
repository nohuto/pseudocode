/*
 * XREFs of _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x18031540B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token(*(Concurrency::cancellation_token **)(a2 + 80));
}
