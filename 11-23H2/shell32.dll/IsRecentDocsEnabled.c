/*
 * XREFs of ?IsRecentDocsEnabled@@YA_NXZ
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ
 * Callees:
 *     __security_check_cookie
 *     IsPolicyManager_GetPolicyPresent
 *     SHRestricted
 */

// Hidden C++ exception states: #wind=3
bool IsRecentDocsEnabled(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  bool v2; // si
  int Policy; // eax
  _DWORD *v4; // rdi
  DWORD LastError; // ebx
  __int64 v7; // [rsp+20h] [rbp-30h]
  __int64 v8; // [rsp+20h] [rbp-30h]
  _DWORD *v9; // [rsp+30h] [rbp-20h] BYREF
  DWORD v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+3Ch] [rbp-14h]

  v10 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"Start_TrackDocs",
                        24,
                        0LL,
                        &v9,
                        &v10);
  v1 = (int)v9;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
  {
    v1 = 1;
  }
  if ( !v1 )
  {
    return 0;
  }
  if ( !IsPolicyManager_GetPolicyPresent() )
  {
    return v2;
  }
  if ( SHRestricted(REST_NORECENTDOCSHISTORY) == 1 )
  {
    return 0;
  }
  v10 = 1;
  v11 = 1;
  v9 = 0LL;
  Policy = PolicyManager_GetPolicy((__int64)L"Start", (__int64)L"HideRecentJumplists", (__int64)&v10, (__int64)&v9, v7);
  v4 = v9;
  if ( Policy < 0 || !v9[1] )
  {
    v11 = 2;
    if ( v9 )
    {
      LastError = GetLastError();
      PolicyManager_FreeGetPolicyData(v4);
      SetLastError(LastError);
    }
    v9 = 0LL;
    PolicyManager_GetPolicy((__int64)L"Start", (__int64)L"HideRecentJumplists", (__int64)&v10, (__int64)&v9, v8);
    v4 = v9;
  }
  if ( v4 )
  {
    if ( v4[1] && v4[2] == 1 )
    {
      v2 = v4[4] == 0;
    }
    PolicyManager_FreeGetPolicyData(v4);
  }
  return v2;
}
