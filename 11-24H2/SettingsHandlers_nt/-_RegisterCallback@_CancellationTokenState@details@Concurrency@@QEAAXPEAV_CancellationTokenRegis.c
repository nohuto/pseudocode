/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800AA6FC
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800AA7B0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x180140CF8 (--$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1800AA584 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_RegisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // si
  _QWORD *v5; // rax
  struct _Mtx_internal_imp_t *v6; // [rsp+30h] [rbp+8h]

  _InterlockedExchange((volatile __int32 *)a2 + 4, 0);
  v4 = 1;
  _InterlockedAdd((volatile signed __int32 *)a2 + 2, 1u);
  *((_QWORD *)a2 + 17) = this;
  if ( *((_DWORD *)this + 4) )
    goto LABEL_8;
  v6 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = 0;
    v5 = operator new(0x10uLL);
    *v5 = a2;
    v5[1] = 0LL;
    if ( *((_QWORD *)this + 7) )
      *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = v5;
    else
      *((_QWORD *)this + 7) = v5;
    *((_QWORD *)this + 8) = v5;
  }
  _Mtx_unlock(v6);
  if ( v4 )
LABEL_8:
    Concurrency::details::_CancellationTokenRegistration::_Invoke(a2);
}
