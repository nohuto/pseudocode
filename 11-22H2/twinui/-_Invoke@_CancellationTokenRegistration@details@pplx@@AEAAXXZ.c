/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18023CD8C
 * Callers:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x1800672A8 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18023D640 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall pplx::details::_CancellationTokenRegistration::_Invoke(
        pplx::details::_CancellationTokenRegistration *this)
{
  DWORD CurrentThreadId; // edi
  signed __int32 v3; // eax

  CurrentThreadId = GetCurrentThreadId();
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, CurrentThreadId, 0) )
  {
    (*(void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 16LL))(this);
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 3, CurrentThreadId);
    if ( CurrentThreadId != v3 )
      CurrentThreadId = v3;
    if ( CurrentThreadId == 2 )
      SetEvent(**((HANDLE **)this + 3));
  }
  pplx::details::_RefCounterBase::_Release(this);
}
