/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18005E91C
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x18006529C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x1800E6410 (--$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency.c)
 * Callees:
 *     <none>
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  Concurrency::details::_CancellationTokenRegistration *result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 3;
  _Cnd_init_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
  _Mtx_init_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96), 2);
  *((_QWORD *)this + 23) = 0LL;
  result = this;
  *((_BYTE *)this + 176) = 0;
  return result;
}
