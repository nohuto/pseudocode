/*
 * XREFs of ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18023B9A8
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x180231C14 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x180231C40 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@_N@details@Concurrency@@UEAA@XZ @ 0x180231C6C (--1-$_Task_impl@_N@details@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18023B890 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D1B8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_DeregisterCancellation(
        Concurrency::details::_Task_impl_base *this)
{
  struct pplx::details::_CancellationTokenRegistration *v1; // rdx

  v1 = (struct pplx::details::_CancellationTokenRegistration *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    pplx::details::_CancellationTokenState::_DeregisterCallback(
      *((pplx::details::_CancellationTokenState **)this + 14),
      v1);
    pplx::details::_RefCounterBase::_Release(*((pplx::details::_RefCounterBase **)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
}
