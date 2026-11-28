/*
 * XREFs of WPP_SF_I @ 0x14009E638
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011DB0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14009C530 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x14009C8D0 (-IsUserStillActive@@YAH_K@Z.c)
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009DBF0 (-UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_I(__int64 a1)
{
  return EtwTraceMessage(a1, 43LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
}
