/*
 * XREFs of ?IsRecentDocsEnabled@@YA_NXZ @ 0x1805C661C
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1805C6D38 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1800FA9B4 (IsPolicyManager_GetPolicyPresent.c)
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
  _DWORD *v7; // [rsp+30h] [rbp-20h] BYREF
  DWORD v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+3Ch] [rbp-14h]

  v8 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"Start_TrackDocs",
                        24,
                        0LL,
                        &v7,
                        &v8);
  v1 = (int)v7;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  if ( !v1 )
    return 0;
  if ( !IsPolicyManager_GetPolicyPresent() )
    return v2;
  if ( SHRestricted(REST_NORECENTDOCSHISTORY) == 1 )
    return 0;
  v8 = 1;
  v9 = 1;
  v7 = 0LL;
  Policy = PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v8, &v7);
  v4 = v7;
  if ( Policy < 0 || !v7[1] )
  {
    v9 = 2;
    if ( v7 )
    {
      LastError = GetLastError();
      PolicyManager_FreeGetPolicyData(v4);
      SetLastError(LastError);
    }
    v7 = 0LL;
    PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v8, &v7);
    v4 = v7;
  }
  if ( v4 )
  {
    if ( v4[1] && v4[2] == 1 )
      v2 = v4[4] == 0;
    PolicyManager_FreeGetPolicyData(v4);
  }
  return v2;
}
