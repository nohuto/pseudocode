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
  LPWSTR StringSid; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]
  bool v7; // [rsp+50h] [rbp+10h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
  {
    return 1;
  }
  StringSid = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v0 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, &StringSid) >= 0
    && (unsigned int)GetAssignedAccessTypeForUser(StringSid, 1) == 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  if ( v0 )
  {
    return 1;
  }
  StringSid = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, &StringSid) < 0 )
  {
    v0 = 0;
  }
  else
  {
    LOBYTE(v0) = (unsigned int)GetAssignedAccessTypeForUser(StringSid, 1) == 3;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  if ( v0 )
  {
    return 1;
  }
  if ( IsShellLauncherEnabledForCurrentUser(v1)
    && (v7 = 0, (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v2, &v7) >= 0)
    && v7 )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
