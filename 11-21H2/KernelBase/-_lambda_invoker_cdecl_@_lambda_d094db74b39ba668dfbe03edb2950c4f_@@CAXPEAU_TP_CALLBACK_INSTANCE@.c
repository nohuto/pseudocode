/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d094db74b39ba668dfbe03edb2950c4f_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180086DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z @ 0x1800327F8 (-GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall _lambda_d094db74b39ba668dfbe03edb2950c4f_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PTP_TIMER *a2,
        PTP_TIMER a3)
{
  unsigned int CurrentSleepTime; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  CurrentSleepTime = tip::details::TestExpirationTimer::GetCurrentSleepTime(
                       (tip::details::TestExpirationTimer *)a2,
                       PerformanceCounter.QuadPart);
  if ( ((unsigned __int8 (__fastcall *)(_QWORD))a2[6])(CurrentSleepTime) )
  {
    a2[4] = (PTP_TIMER)PerformanceCounter.QuadPart;
  }
  else
  {
    TpSetTimer(a2[3], 0LL, 0, 0);
    a2[4] = 0LL;
    *((_BYTE *)a2 + 8) = 0;
  }
}
