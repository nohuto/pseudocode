/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 * Callees:
 *     WPP_SF_
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  if ( *((_QWORD *)this + 11) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x3Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      *((_QWORD *)this + 11),
      (__int64)DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      (__int64)this);
    *((_QWORD *)this + 11) = 0LL;
  }
}
