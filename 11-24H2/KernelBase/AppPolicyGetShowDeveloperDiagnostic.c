/*
 * XREFs of AppPolicyGetShowDeveloperDiagnostic @ 0x18014E940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800758CC (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetShowDeveloperDiagnostic(HANDLE processToken, AppPolicyShowDeveloperDiagnostic *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyShowDeveloperDiagnostic_None;
  v4 = 0;
  result = GetAppModelPolicy((__int64)processToken, 9LL, (__int64)&v4);
  if ( !result )
  {
    if ( v4 == 589824 )
    {
      *policy = AppPolicyShowDeveloperDiagnostic_ShowUI;
    }
    else if ( v4 == 589825 )
    {
      *policy = AppPolicyShowDeveloperDiagnostic_None;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
