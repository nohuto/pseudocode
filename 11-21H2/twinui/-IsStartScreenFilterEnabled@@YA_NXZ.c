/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001D774
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x18001D6A0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x18001D95C (GetSidStringFromToken.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18001DAF8 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E234 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     GetAssignedAccessTypeForUser_0 @ 0x180062A80 (GetAssignedAccessTypeForUser_0.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??R_lambda_f1e4447be82b97c466e5c657d5a0ef87_@@QEBAJAEA_N@Z @ 0x1801FF9F4 (--R_lambda_f1e4447be82b97c466e5c657d5a0ef87_@@QEBAJAEA_N@Z.c)
 */

char IsStartScreenFilterEnabled(void)
{
  __int64 v0; // rdx
  BOOL v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  LPWSTR StringSid; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  char v8; // [rsp+50h] [rbp+10h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  StringSid = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, &StringSid) < 0 )
  {
    v1 = 0;
  }
  else
  {
    LOBYTE(v0) = 1;
    v1 = GetAssignedAccessTypeForUser_0(StringSid, v0) == 1;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
  if ( v1 )
    return 1;
  StringSid = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, &StringSid) < 0 )
  {
    v1 = 0;
  }
  else
  {
    LOBYTE(v2) = 1;
    LOBYTE(v1) = (unsigned int)GetAssignedAccessTypeForUser_0(StringSid, v2) == 3;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
  if ( v1 )
    return 1;
  if ( IsShellLauncherEnabledForCurrentUser()
    && (v8 = 0, (int)_lambda_f1e4447be82b97c466e5c657d5a0ef87_::operator()(v3, &v8) >= 0)
    && v8 )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
