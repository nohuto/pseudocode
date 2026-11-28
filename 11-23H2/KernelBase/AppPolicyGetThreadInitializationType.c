/*
 * XREFs of AppPolicyGetThreadInitializationType @ 0x18007F280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007F350 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetThreadInitializationType(HANDLE processToken, AppPolicyThreadInitializationType *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyThreadInitializationType_None;
  result = GetAppModelPolicy(processToken, 8LL, &v4);
  if ( !result )
  {
    if ( v4 == 0x80000 )
    {
      *policy = AppPolicyThreadInitializationType_InitializeWinRT;
    }
    else if ( v4 == 524289 )
    {
      *policy = AppPolicyThreadInitializationType_None;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
