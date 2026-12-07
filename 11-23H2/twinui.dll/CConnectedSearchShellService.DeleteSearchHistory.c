/*
 * XREFs of ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::DeleteSearchHistory(CConnectedSearchTransport ***this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  CSettingsManager *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  CConnectedSearchTransport *v8; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( (int)result >= 0 )
  {
    result = CSettingsManager::DeleteLocalHistory(v4, v3, v5);
    if ( (int)result >= 0 )
    {
      result = CConnectedSearchShellService::GetUseConnectedSearchSetting(
                 (CConnectedSearchShellService *)this,
                 &v9,
                 0LL);
      if ( (int)result >= 0 )
      {
        if ( v9 )
        {
          v9 = 0;
          result = CConnectedSearchShellService::GetShareSearchHistorySetting(
                     (CConnectedSearchShellService *)this,
                     &v9,
                     0LL);
          if ( (int)result >= 0 )
          {
            if ( v9 )
            {
              result = CSettingsManager::DeleteOnlineHistory(this[65], v6, v7);
              if ( (int)result >= 0 )
              {
                return CConnectedSearchTransport::ClearAllCookies(v8);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
