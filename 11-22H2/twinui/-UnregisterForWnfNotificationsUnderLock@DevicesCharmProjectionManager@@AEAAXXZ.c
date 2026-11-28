/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180383B20
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x18038181C (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 * Callees:
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  if ( *((_QWORD *)this + 11) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      *((_QWORD *)this + 11),
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    *((_QWORD *)this + 11) = 0LL;
  }
}
