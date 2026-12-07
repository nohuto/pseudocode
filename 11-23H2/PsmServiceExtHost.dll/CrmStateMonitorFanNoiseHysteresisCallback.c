/*
 * XREFs of CrmStateMonitorFanNoiseHysteresisCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorFanNoiseHysteresisSetTimer
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorFanNoiseHysteresisCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // ecx
  int v6; // eax
  bool v7; // cc

  v3 = a1 - 88;
  TpSetTimer(*(PTP_TIMER *)(a1 - 88 + 112), 0LL, 0, 0);
  TpWaitForTimer(*(PTP_TIMER *)(v3 + 112), 1u);
  v5 = a3[2];
  v6 = 0;
  *(_OWORD *)(v3 + 120) = *(_OWORD *)a3;
  *(_OWORD *)(v3 + 136) = *((_OWORD *)a3 + 1);
  v7 = v5 <= *(_DWORD *)(v3 + 64);
  if ( v5 >= *(_DWORD *)(v3 + 64) )
  {
    *(_QWORD *)(v3 + 152) = 0LL;
    if ( !v7 )
    {
      CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, a3, 0x20uLL, 0);
    }
  }
  else
  {
    LOBYTE(v6) = *(_QWORD *)(v3 + 152) != 0LL;
    CrmStateMonitorFanNoiseHysteresisSetTimer(v3, v6);
  }
}
