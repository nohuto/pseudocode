/*
 * XREFs of AppPolicyGetLifecycleManagement @ 0x18015D980
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetLifecycleManagement(HANDLE processToken, AppPolicyLifecycleManagement *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyLifecycleManagement_Unmanaged;
  result = sub_18007F460(processToken, 1, &v4);
  if ( result )
    return result;
  if ( v4 != 0x10000 )
  {
    if ( v4 == 65537 )
    {
      *policy = AppPolicyLifecycleManagement_Managed;
      return result;
    }
    if ( v4 != 65538 )
      return 1168;
  }
  *policy = AppPolicyLifecycleManagement_Unmanaged;
  return result;
}
