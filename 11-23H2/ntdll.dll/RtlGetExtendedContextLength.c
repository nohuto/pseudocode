/*
 * XREFs of RtlGetExtendedContextLength
 * Callers:
 *     PsspCaptureThreadInformation
 *     PsspInitializeContextOrExtendedContext
 * Callees:
 *     RtlGetExtendedContextLength2
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlGetExtendedContextLength(ULONG ContextFlags, PULONG ContextLength)
{
  NTSTATUS result; // eax
  ULONG v4; // r11d
  ULONG64 v5; // r8
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = RtlpValidateContextFlags(ContextFlags, &v6);
  v5 = 0LL;
  if ( result >= 0 )
  {
    if ( (v6 & 2) != 0 )
    {
      v5 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
    }
    return RtlGetExtendedContextLength2(v4, ContextLength, v5);
  }
  return result;
}
