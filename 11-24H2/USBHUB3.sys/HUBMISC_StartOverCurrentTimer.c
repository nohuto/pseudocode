/*
 * XREFs of HUBMISC_StartOverCurrentTimer
 * Callers:
 *     HUBPSM20_StartingOverCurrentTimer
 * Callees:
 *     WPP_RECORDER_SF_qd
 */

BOOLEAN __fastcall HUBMISC_StartOverCurrentTimer(__int64 a1)
{
  int v3; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 500;
    WPP_RECORDER_SF_qd(*(PVOID *)(a1 + 1432), 2u, 4u, 0x37u, &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids, a1, v3);
  }
  return ExSetTimer(*(PEX_TIMER *)(a1 + 1312), -5000000LL, 0LL, 0LL);
}
