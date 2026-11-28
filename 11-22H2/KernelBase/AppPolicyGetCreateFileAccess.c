/*
 * XREFs of AppPolicyGetCreateFileAccess @ 0x18015D910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetCreateFileAccess(HANDLE processToken, AppPolicyCreateFileAccess *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyCreateFileAccess_Full;
  result = sub_18007F460(processToken, 10, &v4);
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
