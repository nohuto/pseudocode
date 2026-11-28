/*
 * XREFs of AppPolicyGetCreateFileAccess @ 0x1801562C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007F350 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetCreateFileAccess(HANDLE processToken, AppPolicyCreateFileAccess *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyCreateFileAccess_Full;
  result = GetAppModelPolicy(processToken, 10, &v4);
  if ( !result )
  {
    if ( v4 == 655360 )
    {
      *policy = AppPolicyCreateFileAccess_Full;
    }
    else if ( v4 == 655361 )
    {
      *policy = AppPolicyCreateFileAccess_Limited;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
