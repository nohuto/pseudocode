/*
 * XREFs of ?Acquire@DXGADAPTERSTOPRESETLOCKEXCLUSIVE@@QEAAXXZ
 * Callers:
 *     DxgkStartPnPStop
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTERSTOPRESETLOCKEXCLUSIVE::Acquire(DXGADAPTERSTOPRESETLOCKEXCLUSIVE *this)
{
  __int64 v2; // rbx

  if ( !*((_BYTE *)this + 8) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)this + 24LL));
    v2 = *(_QWORD *)this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 136), 0);
    *(_QWORD *)(v2 + 144) = KeGetCurrentThread();
    *((_BYTE *)this + 8) = 1;
  }
}
