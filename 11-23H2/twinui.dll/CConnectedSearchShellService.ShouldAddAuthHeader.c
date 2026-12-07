/*
 * XREFs of ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddAuthHeader(RTL_SRWLOCK **this, int *a2)
{
  int CookieDeletedAndDoNotPersonalize; // r8d
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 15));
  if ( CookieDeletedAndDoNotPersonalize >= 0 )
  {
    CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 15));
    if ( CookieDeletedAndDoNotPersonalize >= 0 )
    {
      CookieDeletedAndDoNotPersonalize = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(this[67], &v6);
      if ( CookieDeletedAndDoNotPersonalize >= 0 && !v6 && HIDWORD(this[51][7].Ptr) == 1 )
      {
        *a2 = 1;
      }
    }
  }
  return (unsigned int)CookieDeletedAndDoNotPersonalize;
}
