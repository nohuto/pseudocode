/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 * Callers:
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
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
  *((_QWORD *)a2 + 23) = this;
  if ( *((_DWORD *)this + 4) )
  {
    goto LABEL_8;
  }
  v6 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = 0;
    v5 = operator new(16LL);
    *v5 = a2;
    v5[1] = 0LL;
    if ( *((_QWORD *)this + 13) )
    {
      *(_QWORD *)(*((_QWORD *)this + 14) + 8LL) = v5;
    }
    else
    {
      *((_QWORD *)this + 13) = v5;
    }
    *((_QWORD *)this + 14) = v5;
  }
  _Mtx_unlock(v6);
  if ( v4 )
  {
LABEL_8:
    Concurrency::details::_CancellationTokenRegistration::_Invoke(a2);
  }
}
