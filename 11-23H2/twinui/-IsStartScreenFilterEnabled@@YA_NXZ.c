/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18003C0A0
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x18003B4F0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18003B610 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18003B718 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     GetSidStringFromToken @ 0x18003BB98 (GetSidStringFromToken.c)
 *     GetAssignedAccessTypeForUser @ 0x18003C818 (GetAssignedAccessTypeForUser.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z @ 0x1800A6264 (--R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z.c)
 */

char IsStartScreenFilterEnabled(void)
{
  __int64 v0; // rdx
  BOOL v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  LPWSTR StringSid; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  char v9; // [rsp+50h] [rbp+10h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  StringSid = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, &StringSid) < 0 )
  {
    v1 = 0;
  }
  else
  {
    LOBYTE(v0) = 1;
    v1 = GetAssignedAccessTypeForUser(StringSid, v0) == 1;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
  if ( v1 )
    return 1;
  StringSid = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, &StringSid) < 0 )
  {
    v1 = 0;
  }
  else
  {
    LOBYTE(v2) = 1;
    LOBYTE(v1) = (unsigned int)GetAssignedAccessTypeForUser(StringSid, v2) == 3;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
  if ( v1 )
    return 1;
  if ( IsShellLauncherEnabledForCurrentUser(v3)
    && (v9 = 0, (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v4, &v9) >= 0)
    && v9 )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
