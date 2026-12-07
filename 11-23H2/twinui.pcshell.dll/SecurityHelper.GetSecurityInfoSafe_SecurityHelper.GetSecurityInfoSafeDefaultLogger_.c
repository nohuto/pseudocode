/*
 * XREFs of ??$GetSecurityInfoSafe@UGetSecurityInfoSafeDefaultLogger@SecurityHelper@@@SecurityHelper@@YAKPEAXW4_SE_OBJECT_TYPE@@KPEAPEAX2PEAPEAU_ACL@@32@Z
 * Callers:
 *     ?AddAceToKeyRecursively@SearchSettingsHelper@SearchSettings@@CAJPEBG0PEAU_EXPLICIT_ACCESS_W@@@Z
 *     ?EnsureKeyPathAndSetSecurityDescriptor@SearchSettingsHelper@SearchSettings@@SAJPEBG0@Z
 * Callees:
 *     <none>
 */

DWORD __fastcall SecurityHelper::GetSecurityInfoSafe<SecurityHelper::GetSecurityInfoSafeDefaultLogger>(
        HANDLE handle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PACL *ppDacl,
        int a7,
        PSECURITY_DESCRIPTOR *ppSecurityDescriptor)
{
  DWORD result; // eax

  do
  {
    result = GetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, ppDacl, 0LL, ppSecurityDescriptor);
  }
  while ( result == 122 );
  return result;
}
