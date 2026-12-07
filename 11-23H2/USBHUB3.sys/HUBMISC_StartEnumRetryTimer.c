/*
 * XREFs of HUBMISC_StartEnumRetryTimer
 * Callers:
 *     HUBDSM_StartingTimerForEnumRetryOnRenum
 * Callees:
 *     WPP_RECORDER_SF_dq
 */

BOOLEAN __fastcall HUBMISC_StartEnumRetryTimer(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // [rsp+28h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 500;
    WPP_RECORDER_SF_dq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      3u,
      a3,
      0xEu,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      v5,
      a1);
  }
  return ExSetTimer(*(PEX_TIMER *)(a1 + 1544), -5000000LL, 0LL, 0LL);
}
