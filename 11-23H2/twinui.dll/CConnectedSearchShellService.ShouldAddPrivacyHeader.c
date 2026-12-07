/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddPrivacyHeader(RTL_SRWLOCK **this, int *a2)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 15));
  if ( (int)result >= 0 )
  {
    v5 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 2),
               &v5,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( !v5
        || (result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(this[67], (bool *)&v5), (int)result >= 0)
        && (_BYTE)v5 )
      {
        *a2 = 1;
      }
    }
  }
  return result;
}
