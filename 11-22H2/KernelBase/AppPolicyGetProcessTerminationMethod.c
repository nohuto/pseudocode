/*
 * XREFs of AppPolicyGetProcessTerminationMethod @ 0x18007F400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetProcessTerminationMethod(HANDLE processToken, AppPolicyProcessTerminationMethod *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyProcessTerminationMethod_ExitProcess;
  result = sub_18007F460(processToken, 7LL, &v4);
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
