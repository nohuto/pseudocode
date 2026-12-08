/*
 * XREFs of ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_d
 */

void __fastcall DevicesCharmProjectionManager::Shutdown(DevicesCharmProjectionManager *this)
{
  int v2; // r9d
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v3 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x27u,
      (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)this + 12));
  }
  v2 = *((_DWORD *)this + 12) - 1;
  *((_DWORD *)this + 12) = v2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0x28u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, v2);
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
