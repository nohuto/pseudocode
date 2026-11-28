/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x18038181C
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x180382030 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x180382B90 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180383B20 (-UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ.c)
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  if ( !*((_DWORD *)this + 12) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( !v2 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2) )
      DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(this);
  }
}
