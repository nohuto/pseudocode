/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z
 * Callees:
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     GetAssignedAccessTypeForUser
 *     GetSidStringFromToken
 */

char IsStartScreenFilterEnabled(void)
{
  BOOL v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // rcx
  char result; // al
  HSTRING_HEADER StringSid; // [rsp+20h] [rbp-20h] BYREF
  bool v5; // [rsp+50h] [rbp+10h] BYREF

  result = 1;
  if ( !IsUserOOBEOrCredentialReset() )
  {
    memset(&StringSid, 0, sizeof(StringSid));
    v0 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)&StringSid) >= 0
      && (unsigned int)GetAssignedAccessTypeForUser((unsigned __int16 *)StringSid.Reserved.Reserved1, 1) == 1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
    if ( !v0 )
    {
      memset(&StringSid, 0, sizeof(StringSid));
      if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)&StringSid) < 0 )
      {
        v0 = 0;
      }
      else
      {
        LOBYTE(v0) = (unsigned int)GetAssignedAccessTypeForUser((unsigned __int16 *)StringSid.Reserved.Reserved1, 1) == 3;
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
      if ( !v0 )
      {
        if ( !IsShellLauncherEnabledForCurrentUser(v1) )
        {
          return 0;
        }
        v5 = 0;
        if ( (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v2, &v5) < 0 || !v5 )
        {
          return 0;
        }
      }
    }
  }
  return result;
}
