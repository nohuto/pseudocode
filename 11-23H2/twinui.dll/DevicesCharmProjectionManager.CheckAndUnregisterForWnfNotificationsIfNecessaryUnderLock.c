/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ
 * Callees:
 *     ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x3Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  if ( !*((_DWORD *)this + 12) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( !v2 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2) )
    {
      DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(this);
    }
  }
}
