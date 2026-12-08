/*
 * XREFs of ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall DevicesCharmProjectionManager::ConnectUI(DevicesCharmProjectionManager *this)
{
  int v2; // r9d
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v4 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x2Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v2 = *((_DWORD *)this + 24) + 1;
  *((_DWORD *)this + 24) = v2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0x2Du, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
