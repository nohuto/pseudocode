/*
 * XREFs of ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ @ 0x18005B9D0
 * Callers:
 *     ??_G?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x18005DA00 (--_G-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrenc.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void **__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::~_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  void **result; // rax

  v2 = *(volatile signed __int32 **)(a1 + 200);
  if ( v2 && _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 96));
  _Cnd_destroy_in_situ((_Cnd_t)(a1 + 24));
  result = &Concurrency::details::_RefCounter::`vftable';
  *(_QWORD *)a1 = &Concurrency::details::_RefCounter::`vftable';
  return result;
}
