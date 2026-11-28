/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180388600
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1803862FC (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 * Callees:
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 11) )
  {
    v2 = *((_QWORD *)this + 11);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v2 = *((_QWORD *)this + 11);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      v2,
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    *((_QWORD *)this + 11) = 0LL;
  }
}
