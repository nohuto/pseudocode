/*
 * XREFs of CrmStateMonitorFanNoiseHysteresisTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorFanNoiseHysteresisSetTimer
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorFanNoiseHysteresisTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  __m128i v3; // xmm1
  __int128 v5; // xmm0
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(__m128i *)(Context + 56);
  *((_QWORD *)Context + 19) = 0LL;
  v5 = *(_OWORD *)(Context + 72);
  v6[0] = v3;
  v6[1] = v5;
  DWORD2(v6[0]) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 8)) - 1;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)Context, v6, 0x20uLL, 0);
  if ( DWORD2(v6[0]) > *((_DWORD *)Context + 32) )
  {
    CrmStateMonitorFanNoiseHysteresisSetTimer((__int64)Context, 0);
  }
}
