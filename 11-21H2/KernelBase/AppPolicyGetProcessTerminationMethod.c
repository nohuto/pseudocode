/*
 * XREFs of AppPolicyGetProcessTerminationMethod @ 0x18007BEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007BF20 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetProcessTerminationMethod(HANDLE processToken, AppPolicyProcessTerminationMethod *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyProcessTerminationMethod_ExitProcess;
  result = GetAppModelPolicy(processToken, 7LL, &v4);
  if ( !result )
  {
    if ( v4 == 458752 )
    {
      *policy = AppPolicyProcessTerminationMethod_TerminateProcess;
    }
    else if ( v4 == 458753 )
    {
      *policy = AppPolicyProcessTerminationMethod_ExitProcess;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
