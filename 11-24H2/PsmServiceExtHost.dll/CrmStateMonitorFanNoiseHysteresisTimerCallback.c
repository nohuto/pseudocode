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
  __int128 v3; // xmm1
  int v4; // eax
  __int128 v6; // xmm0
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_OWORD *)(Context + 56);
  v4 = *((_DWORD *)Context + 16);
  v6 = *(_OWORD *)(Context + 72);
  *((_QWORD *)Context + 19) = 0LL;
  v7[0] = v3;
  DWORD2(v7[0]) = v4 - 1;
  v7[1] = v6;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)Context, v7, 0x20uLL, 0);
  if ( DWORD2(v7[0]) > *((_DWORD *)Context + 32) )
  {
    CrmStateMonitorFanNoiseHysteresisSetTimer((__int64)Context, 0);
  }
}
