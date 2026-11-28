/*
 * XREFs of ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x1801028CC
 * Callers:
 *     Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_ @ 0x180102850 (Concurrency--details--_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___--_s.c)
 *     ??_E?$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180102890 (--_E-$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrenc.c)
 *     ??_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z @ 0x1801903C0 (--_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z.c)
 *     ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ @ 0x1802E3F98 (--1-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency.c)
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
