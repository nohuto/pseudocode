/*
 * XREFs of AppPolicyGetThreadInitializationType @ 0x18007F390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetThreadInitializationType(HANDLE processToken, AppPolicyThreadInitializationType *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyThreadInitializationType_None;
  result = sub_18007F460(processToken, 8LL, &v4);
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
