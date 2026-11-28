/*
 * XREFs of ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x180141398
 * Callers:
 *     ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x1801419E0 (--_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800AA850 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180141368 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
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
  v3 = (Concurrency::details::_RefCounter **)*((_QWORD *)this + 7);
  v5[0] = v3;
  *((_QWORD *)this + 7) = 0LL;
  v5[1] = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  _Mtx_unlock(v2);
  while ( v3 )
  {
    v4 = *v3;
    _InterlockedExchange((volatile __int32 *)*v3 + 4, 2);
    Concurrency::details::_RefCounter::_Release(v4);
    v3 = (Concurrency::details::_RefCounter **)v3[1];
  }
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v5);
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState *)((char *)this + 56));
  _Mtx_destroy_in_situ(v2);
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
