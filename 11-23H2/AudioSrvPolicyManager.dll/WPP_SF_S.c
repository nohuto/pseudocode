/*
 * XREFs of WPP_SF_S
 * Callers:
 *     ?ApplicationGoodFaithPLMExemptionExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 *     ?BeginBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CleanupBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CleanupDelayedInteractivityNotification@CApplication@@IEAAJXZ
 *     ?CleanupGoodFaithExemptionTimer@CApplication@@QEAAJXZ
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?GoodFaithPLMExemptionExpired@CApplication@@QEAAJXZ
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?HandleMediaPlaybackRequestForActiveMediaApp@CApplicationManager@@IEAAJPEAVCApplication@@@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?NotifyFilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBG0K@Z
 *     ?NotifyFilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?NotifyUnfilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBGK@Z
 *     ?NotifyUnfilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?OnBCMStartupGracePeriodExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 *     ?PostDelayedInteractivityNotification@CApplication@@IEAAJ$$QEAV?$function@$$A6AXXZ@std@@@Z
 *     ?StartGoodFaithPLMExemptionTimer@CApplication@@IEAAJH@Z
 *     _lambda_117ab22a4a29d5576a4fe046ebb851dc_::operator()
 *     _lambda_a3aac110b84197fe884df272735eece2_::operator()
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_S(TRACEHANDLE a1, USHORT a2, const GUID *a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v5, 0LL);
}
