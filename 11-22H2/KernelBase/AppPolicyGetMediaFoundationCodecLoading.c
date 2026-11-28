/*
 * XREFs of AppPolicyGetMediaFoundationCodecLoading @ 0x18007F330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007F460 @ 0x18007F460 (sub_18007F460.c)
 */

LONG __stdcall AppPolicyGetMediaFoundationCodecLoading(
        HANDLE processToken,
        AppPolicyMediaFoundationCodecLoading *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyMediaFoundationCodecLoading_All;
  result = sub_18007F460(processToken, 6LL, &v4);
  if ( !result )
  {
    if ( v4 == 393216 )
    {
      *policy &= v4 - 393216;
    }
    else if ( v4 == 393217 )
    {
      *policy = AppPolicyMediaFoundationCodecLoading_InboxOnly;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
