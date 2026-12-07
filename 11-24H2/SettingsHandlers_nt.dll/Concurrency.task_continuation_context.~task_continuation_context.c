/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____::_1_::dtor$1
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_9348291e75054aa5927b964b0001f02b____::_1_::dtor$2
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset((__int64)this);
}
