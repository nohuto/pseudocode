/*
 * XREFs of ?ReleaseThreadpool@CWorkFifo@@AEAAXXZ
 * Callers:
 *     ?Initialize@CWorkFifo@@AEAAJXZ
 *     ?Shutdown@CWorkFifo@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CWorkFifo::ReleaseThreadpool(CWorkFifo *this)
{
  _TP_TIMER *v2; // rbx
  _TP_WORK *v3; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    v2 = (_TP_TIMER *)_InterlockedExchange64((volatile __int64 *)this + 1, 0LL);
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(v2);
  }
  v3 = (_TP_WORK *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    WaitForThreadpoolWorkCallbacks(v3, 1);
    CloseThreadpoolWork(*((PTP_WORK *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    CloseThreadpool(*(PTP_POOL *)this);
    *(_QWORD *)this = 0LL;
  }
}
