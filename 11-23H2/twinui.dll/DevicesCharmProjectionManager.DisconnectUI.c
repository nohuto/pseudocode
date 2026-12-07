/*
 * XREFs of ?DisconnectUI@DevicesCharmProjectionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall DevicesCharmProjectionManager::DisconnectUI(DevicesCharmProjectionManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v5 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Eu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v3 = *((_DWORD *)this + 24);
  if ( v3 > 0 )
  {
    *((_DWORD *)this + 24) = v3 - 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x2Fu,
        (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        v3 - 1);
    }
  }
  else
  {
    v2 = -2147483634;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v2;
}
