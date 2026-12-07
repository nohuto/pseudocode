/*
 * XREFs of CrmGlobalsCleanupTelemetry
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     CempLockAcquireExclusive
 */

void __fastcall CrmGlobalsCleanupTelemetry(__int64 a1)
{
  __int64 v2; // rbx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx

  if ( *(_QWORD *)(a1 + 752) )
  {
    v2 = a1 + 456;
    CempLockAcquireExclusive(a1 + 456);
    TpSetTimer(*(PTP_TIMER *)(a1 + 752), 0LL, 0, 0);
    *(_DWORD *)(v2 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v2);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 752), 1u);
  }
  v3 = *(_TP_TIMER **)(a1 + 592);
  if ( v3 )
  {
    TpSetTimer(v3, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 592), 1u);
  }
  v4 = *(_TP_TIMER **)(a1 + 752);
  if ( v4 )
  {
    TpReleaseTimer(v4);
  }
  v5 = *(_TP_TIMER **)(a1 + 592);
  if ( v5 )
  {
    TpReleaseTimer(v5);
  }
}
