/*
 * XREFs of ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

void __fastcall Concurrency::details::_CancellationTokenState::~_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  Concurrency::details::_RefCounter **v3; // rdi
  Concurrency::details::_RefCounter *v4; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  v2 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  v3 = (Concurrency::details::_RefCounter **)*((_QWORD *)this + 13);
  v5[0] = v3;
  *((_QWORD *)this + 13) = 0LL;
  v5[1] = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  _Mtx_unlock(v2);
  while ( v3 )
  {
    v4 = *v3;
    _InterlockedExchange((volatile __int32 *)*v3 + 4, 2);
    Concurrency::details::_RefCounter::_Release(v4);
    v3 = (Concurrency::details::_RefCounter **)v3[1];
  }
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v5);
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState *)((char *)this + 104));
  _Mtx_destroy_in_situ(v2);
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
