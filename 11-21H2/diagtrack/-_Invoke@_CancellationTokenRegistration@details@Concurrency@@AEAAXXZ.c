/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1800FCA28
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800FC970 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1801906EC (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_CancellationTokenRegistration::_Invoke(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  signed __int32 CurrentThreadId; // ebx
  signed __int32 v3; // eax

  CurrentThreadId = Concurrency::details::platform::GetCurrentThreadId(this);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, CurrentThreadId, 0) )
  {
    (*(void (__fastcall **)(Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 16LL))(this);
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 3, CurrentThreadId);
    if ( CurrentThreadId != v3 )
      CurrentThreadId = v3;
    if ( CurrentThreadId == 2 )
    {
      std::_Mutex_base::lock((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
      *((_BYTE *)this + 176) = 1;
      _Mtx_unlock((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
      _Cnd_broadcast((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
    }
  }
  Concurrency::details::_RefCounter::_Release(this);
}
