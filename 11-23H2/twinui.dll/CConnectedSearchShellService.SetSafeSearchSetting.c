/*
 * XREFs of ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::SetSafeSearchSetting(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v5; // ebx
  __int64 v6; // r8

  v2 = a1 - 136;
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(a1 - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetSafeSearch(*(_QWORD *)(a1 + 520), a2, v6);
    if ( v5 >= 0 )
    {
      CConnectedSearchShellService::_NotifyChangeEventHandlers(v2, (volatile int *)5, a2);
    }
  }
  return (unsigned int)v5;
}
