/*
 * XREFs of ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x18005F9F4
 * Callers:
 *     ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ @ 0x18005F0C4 (--1-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency.c)
 *     ??_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z @ 0x180061110 (--_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z.c)
 *     ??1?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAA@XZ @ 0x1800E6814 (--1-$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  _Mtx_destroy_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
  _Cnd_destroy_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
