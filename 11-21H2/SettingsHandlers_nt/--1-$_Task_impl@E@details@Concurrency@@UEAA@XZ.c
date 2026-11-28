/*
 * XREFs of ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18005BE04
 * Callers:
 *     ??_E?$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z @ 0x18005DEA0 (--_E-$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800627FC (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_Task_impl<unsigned char>::~_Task_impl<unsigned char>(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_CancellationTokenRegistration *v2; // rdx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  v2 = (struct Concurrency::details::_CancellationTokenRegistration *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 15),
      v2);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 16);
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    *((_QWORD *)this + 16) = 0LL;
  }
  v4 = *((_QWORD *)this + 54);
  if ( v4 )
  {
    LOBYTE(v2) = v4 != (_QWORD)this + 376;
    (*(void (__fastcall **)(__int64, struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)v4 + 32LL))(
      v4,
      v2);
    *((_QWORD *)this + 54) = 0LL;
  }
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
