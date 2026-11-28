/*
 * XREFs of ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ @ 0x1802E3F98
 * Callers:
 *     ??_G?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1802E42E0 (--_G-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrenc.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800CA3C0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::~_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 25);
  if ( v2 )
    std::_Ref_count_base::_Decwref(v2);
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(this);
}
