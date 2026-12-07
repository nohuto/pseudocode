/*
 * XREFs of HUBDSM_StartingTimerForEnumRetryOnRenum
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_StartEnumRetryTimer
 */

__int64 __fastcall HUBDSM_StartingTimerForEnumRetryOnRenum(__int64 a1, __int64 a2, __int64 a3)
{
  HUBMISC_StartEnumRetryTimer(*(_QWORD *)(a1 + 960), a2, a3);
  return 1000LL;
}
