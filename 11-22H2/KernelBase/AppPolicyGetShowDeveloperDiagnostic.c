/*
 * XREFs of AppPolicyGetShowDeveloperDiagnostic @ 0x18015D9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetShowDeveloperDiagnostic(HANDLE processToken, AppPolicyShowDeveloperDiagnostic *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyShowDeveloperDiagnostic_None;
  result = sub_18007F460(processToken, 9, &v4);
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
