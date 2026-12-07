/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z
 */

__int64 __fastcall CConnectedSearchShellService::SetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        int a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // ebx
  __int64 v6; // r8
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    v4 = (RTL_SRWLOCK *)((char *)this + 416);
    AcquireSRWLockExclusive((PSRWLOCK)this + 52);
    v8 = v4;
    *((_QWORD *)this + 53) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 54) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 55) = 0xBFF0000000000000uLL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  }
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetLocationAwareness(*((RTL_SRWLOCK **)this + 65), a2 != 0, v6);
    if ( v5 >= 0 )
    {
      CConnectedSearchShellService::_NotifyChangeEventHandlers((__int64)this - 136, (volatile int *)1, a2);
    }
  }
  return (unsigned int)v5;
}
