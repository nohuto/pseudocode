/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ @ 0x18005CC18
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_e0fe0305bf9e3cbc5cf0667e9a7e9f6b____::_1_::dtor$2 @ 0x18023A0A3 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18023A0A3.c)
 *     _Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____::_1_::dtor$1 @ 0x18024152C (_Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset(this);
}
