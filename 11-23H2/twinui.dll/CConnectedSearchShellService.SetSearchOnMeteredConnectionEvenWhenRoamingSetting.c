/*
 * XREFs of ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z
 */

__int64 __fastcall CConnectedSearchShellService::SetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        RTL_SRWLOCK **this,
        int a2)
{
  RTL_SRWLOCK **v2; // rsi
  int v5; // ebx
  __int64 v6; // r8

  v2 = this - 17;
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetSearchOnMeteredConnectionEvenWhenRoaming(this[65], a2 != 0, v6);
    if ( v5 >= 0 )
    {
      CConnectedSearchShellService::_NotifyChangeEventHandlers((__int64)v2, (volatile int *)3, a2);
    }
  }
  return (unsigned int)v5;
}
