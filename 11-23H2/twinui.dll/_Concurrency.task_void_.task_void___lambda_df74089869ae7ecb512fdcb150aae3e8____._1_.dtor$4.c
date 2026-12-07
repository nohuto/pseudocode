/*
 * XREFs of _Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token@pplx@@QEAA@XZ
 */

void __fastcall Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  pplx::cancellation_token::~cancellation_token((pplx::details::_RefCounterBase **)(a2 + 128));
}
