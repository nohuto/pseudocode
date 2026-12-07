/*
 * XREFs of ?CancelDeferredBamExemptionRelease@CProcess@@IEAAXXZ
 * Callers:
 *     ??1CProcess@@MEAA@XZ
 *     ?EnsureBamExemption@CProcess@@IEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CProcess::CancelDeferredBamExemptionRelease(CProcess *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 78);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 78), 1);
  }
}
